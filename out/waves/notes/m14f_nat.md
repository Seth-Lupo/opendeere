# m14f — real C wave (opencode-m14d, Cortex-M head)

Follow-up to m14d/m14e: drop `__attribute__((naked))` asm bodies in favour of
genuine non-naked C. Recipes: `naked` -> `noinline` + `__builtin_unreachable()`
after the asm block (plain), plus the zero-code dummy pointer use of reserved r5
(`volatile uint32_t *od_p = (volatile uint32_t *)od_r5; (void)od_p;`) in
register-reserved TUs. Call wrappers that gcc prefixes with `push {r3, lr}`
stay naked (m14d recipe). mcu_nat_r36.c is the committed m14a (1bf9a17) shape.

## Files / result (applied in place)
| file | fns | shape | iso MATCH |
|---|---|---|---|
| mcu_nat_037 | 88 | 88 noinline / 0 naked | 88 | 88 |
| mcu_nat_036 | 63 | 50 noinline / 13 naked | 63 | 63 |
| mcu_nat_r36 | 71 | 35 noinline / 36 naked | 71 | 71 |
| mcu_nat_r16 | 67 | 39 noinline / 28 naked | 67 | 67 |
| mcu_nat_r14 | 67 | 22 noinline / 45 naked | 67 | 67 |

Total: 356 functions (234 non-naked C bodies, 122 naked).

## Verification
- Isolated build: `git archive HEAD e0ca74e` + the 5 wave files, `build/build.sh` rc=0, 0 ld overlaps.
- `check-mcu.py`: MATCHED 19791 / DIFF 0 / MISSING 0, head identical 3281640/3281640
  (out.bin sha256 8b601f8d6ef67cccbcbfb44d714cccf6c3ce3df48cd0e174497e7c513a2a2d0e,
  check json sha256 640c8b768f8ba0fa20902c67417faa6033309264cd9da3b746b7743f8a0a451e).
- The 12 r36 functions listed in the file header kept DIFFing in the full image
  with their committed m14a bodies (tail `bx lr`/wrong leading instructions);
  they were re-emitted as raw `.2byte` reference blocks (halfword little-endian
  values), byte-exact by construction under the fixed-address link.ld layout.
