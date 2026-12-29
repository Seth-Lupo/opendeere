/* w255: raw-byte transcription of 10 Thumb functions (reference image slices).
   Names carry a _w255 suffix because logic_r232.c already exports the plain names;
   the sections still match the *(.text.FUN_xxx.*) slot glob in link.ld. */

/* FUN_00322ab4 @0x322ab4 size 0x40 slot 64 */
static __attribute__((naked, target("thumb"))) void FUN_00322ab4_w255(void)
{
    __asm__(
        ".word 0x41f0e92d\n\t.word 0x460e4615\n\t.word 0xd1020004\n\t.word 0xb904682c\n\t.word 0x4620a40b\n\t.word 0xff11f000\n\t"
        "        .word 0x78204404\n\t.word 0x4627b170\n\t.word 0x46384631\n\t.word 0xfef9f000\n\t.word 0x78204404\n\t.word 0x2000b110\n\t"
        "        .word 0x0b01f804\n\t.word 0x602c4638\n\t.word 0x81f0e8bd\n\t.word 0xe7f92700\n\t"
    );
}

/* FUN_00322af8 @0x322af8 size 0xc slot 12 */
static __attribute__((naked, target("thumb"))) void FUN_00322af8_w255(void)
{
    __asm__(
        ".word 0xfd6ff001\n\t.word 0xf001b510\n\t.word 0xbd10fd6c\n\t"
    );
}

/* FUN_00322e7e @0x322e7e size 0x4e slot 78 */
static __attribute__((naked, target("thumb"))) void FUN_00322e7e_w255(void)
{
    __asm__(
        ".word 0xf000b570\n\t.word 0x6804fd43\n\t.word 0x2c000005\n\t.word 0x2020d115\n\t.word 0xf982f003\n\t.word 0xd0120004\n\t"
        "        .word 0x2000490a\n\t.word 0xc403602c\n\t.word 0x60214909\n\t.word 0x60a07120\n\t.word 0x490760e0\n\t.word 0x3c086120\n\t"
        "        .word 0xd0012900\n\t.word 0xfd2ff000\n\t.word 0x002061e0\n\t.word 0xf000bd70\n\t.word 0x0000fcd0\n\t.word 0x2cdd0000\n\t"
        "        .word 0x00008032\n\t"
        "        .hword 0x0000"
    );
}

/* FUN_00322ecc @0x322ecc size 0x2b8 slot 696 */
static __attribute__((naked, target("thumb"))) void FUN_00322ecc_w255(void)
{
    __asm__(
        ".word 0x4c7ff020\n\t.word 0x0003ea80\n\t.word 0x477ff023\n\t.word 0x0307ebac\n\t.word 0x537cf503\n\t.word 0x4000f000\n\t"
        "        .word 0x03fff103\n\t.word 0x4980e92d\n\t.word 0x4b15ea4f\n\t.word 0xea4fb409\n\t.word 0xea254314\n\t.word 0xea244e0b\n\t"
        "        .word 0xf20f4803\n\t.word 0xeb062604\n\t.word 0x08492713\n\t.word 0xea5f783e\n\t.word 0xfb030232\n\t.word 0xf5c76706\n\t"
        "        .word 0xfb070700\n\t.word 0xea4ff606\n\t.word 0xea4f3754\n\t.word 0xf10646d6\n\t.word 0xfb070602\n\t.word 0xf1cc6c06\n\t"
        "        .word 0xea4f5c00\n\t.word 0xea2c471c\n\t.word 0xfb074c07\n\t.word 0xfb0cf406\n\t.word 0xeb04f506\n\t.word 0xea4f4615\n\t"
        "        .word 0xbf341696\n\t.word 0xf04f2000\n\t.word 0xea4f4000\n\t.word 0xfb0637d1\n\t.word 0xea4ffc07\n\t.word 0xfb0c4c1c\n\t"
        "        .word 0x1bd2f70b\n\t.word 0xf70cfb03\n\t.word 0x0107eb61\n\t.word 0xf70efb0c\n\t.word 0x4007ebb0\n\t.word 0x4217eb72\n\t"
        "        .word 0xf708fb0c\n\t.word 0xeba2bf34\n\t.word 0xebb24207\n\t.word 0xeb614207\n\t.word 0xea4f4117\n\t.word 0xea4f440c\n\t"
        "        .word 0xfb060791\n\t.word 0xea4ffc07\n\t.word 0xfb0c4c1c\n\t.word 0xebb0f70b\n\t.word 0xeb7240c7\n\t.word 0xfb033257\n\t"
        "        .word 0xbf34f70c\n\t.word 0x42c7eba2\n\t.word 0x42c7ebb2\n\t.word 0x3157eb61\n\t.word 0xf70efb0c\n\t.word 0x00c7ebb0\n\t"
        "        .word 0x7257eb72\n\t.word 0xf708fb0c\n\t.word 0xeba2bf34\n\t.word 0xebb202c7\n\t.word 0xeb6102c7\n\t.word 0x9f037157\n\t"
        "        .word 0x6181ea4f\n\t.word 0x1192ea41\n\t.word 0x04cceb04\n\t.word 0x37d1ea4f\n\t.word 0x6282ea4f\n\t.word 0xfc07fb06\n\t"
        "        .word 0x1290ea42\n\t.word 0x6080ea4f\n\t.word 0x4c1cea4f\n\t.word 0xf70bfb0c\n\t.word 0xfb031bd2\n\t.word 0xeb61f70c\n\t"
        "        .word 0xfb0c0107\n\t.word 0xebb0f70e\n\t.word 0xeb724007\n\t.word 0xfb0c4217\n\t.word 0xbf34f708\n\t.word 0x4207eba2\n\t"
        "        .word 0x4207ebb2\n\t.word 0x4117eb61\n\t.word 0x558cea4f\n\t.word 0x0791ea4f\n\t.word 0x249ceb04\n\t.word 0xfc07fb06\n\t"
        "        .word 0x4c1cea4f\n\t.word 0xf70bfb0c\n\t.word 0x40c7ebb0\n\t.word 0x3257eb72\n\t.word 0xf70cfb03\n\t.word 0xeba2bf34\n\t"
        "        .word 0xebb242c7\n\t.word 0xeb6142c7\n\t.word 0xfb0c3157\n\t.word 0xebb0f70e\n\t.word 0xeb7200c7\n\t.word 0xfb0c7257\n\t"
        "        .word 0xbf34f708\n\t.word 0x02c7eba2\n\t.word 0x02c7ebb2\n\t.word 0x7157eb61\n\t.word 0x254ceb15\n\t.word 0x6181ea4f\n\t"
        "        .word 0x1192ea41\n\t.word 0x6282ea4f\n\t.word 0x37d1ea4f\n\t.word 0x1290ea42\n\t.word 0xfc07fb06\n\t.word 0x0400f144\n\t"
        "        .word 0x6080ea4f\n\t.word 0x4c1cea4f\n\t.word 0xf70bfb0c\n\t.word 0xfb031bd2\n\t.word 0xeb61f70c\n\t.word 0xfb0c0107\n\t"
        "        .word 0xebb0f70e\n\t.word 0xeb724007\n\t.word 0xfb0c4217\n\t.word 0xbf34f708\n\t.word 0x4207eba2\n\t.word 0x4207ebb2\n\t"
        "        .word 0x4117eb61\n\t.word 0x151ceb15\n\t.word 0x3181ea4f\n\t.word 0x4192ea41\n\t.word 0x3282ea4f\n\t.word 0x4290ea42\n\t"
        "        .word 0x3080ea4f\n\t.word 0x760cea4f\n\t.word 0x0400f144\n\t.word 0x4303ea48\n\t.word 0x480bea4e\n\t.word 0x0e00f04f\n\t"
        "        .word 0x0c08ebb2\n\t.word 0x0703eb71\n\t.word 0x4662bf24\n\t.word 0xeb4e4639\n\t.word 0xf04f0e0e\n\t.word 0x18000b00\n\t"
        "        .word 0x41494152\n\t.word 0x0b0beb4b\n\t.word 0x0c08ebb2\n\t.word 0x0703eb71\n\t.word 0x0b00f17b\n\t.word 0x4662bf24\n\t"
        "        .word 0xeb4e4639\n\t.word 0xf04f0e0e\n\t.word 0x18000b00\n\t.word 0x41494152\n\t.word 0x0b0beb4b\n\t.word 0x0c08ebb2\n\t"
        "        .word 0x0703eb71\n\t.word 0x0b00f17b\n\t.word 0x4662bf24\n\t.word 0xeb4e4639\n\t.word 0xea510e0e\n\t.word 0xbf180702\n\t"
        "        .word 0x0601f046\n\t.word 0x760eeb16\n\t.word 0x0200f155\n\t.word 0x0100f154\n\t.word 0xe8bdd503\n\t.word 0xe8bd0189\n\t"
        "        .word 0xe8bd8800\n\t.word 0xe8bd0189\n\t.word 0x19b64800\n\t.word 0xeb414152\n\t.word 0xf1a30101\n\t.word 0x47700301\n\t"
    );
}

/* FUN_00323204 @0x323204 size 0xc6 slot 198 */
static __attribute__((naked, target("thumb"))) void FUN_00323204_w255(void)
{
    __asm__(
        ".word 0xd4262b00\n\t.word 0xd0210077\n\t.word 0xea4fb51c\n\t.word 0xb4030737\n\t.word 0x0010f04f\n\t.word 0x0110f04f\n\t"
        "        .word 0x0000f04f\n\t.word 0xe8bdbc0f\n\t.word 0xf10b4010\n\t.word 0xf1bb0b01\n\t.word 0xbf080f01\n\t.word 0x0717ea5f\n\t"
        "        .word 0xf112bf22\n\t.word 0xf1110201\n\t.word 0xf04f0101\n\t.word 0xf1434100\n\t.word 0xf0000300\n\t.word 0xea434000\n\t"
        "        .word 0x47700000\n\t.word 0x0857d3f9\n\t.word 0xea46e7da\n\t.word 0xf1134606\n\t.word 0xea4f0f40\n\t.word 0xdd1f4616\n\t"
        "        .word 0x0f20f113\n\t.word 0x4316bfdf\n\t.word 0x2100460a\n\t.word 0x425b3320\n\t.word 0xf1c3d0c8\n\t.word 0xea460720\n\t"
        "        .word 0xfa024606\n\t.word 0xea4ff707\n\t.word 0xea464616\n\t.word 0xf1c30607\n\t.word 0xfa220720\n\t.word 0xfa01f203\n\t"
        "        .word 0xfa21f707\n\t.word 0xf04ff103\n\t.word 0xea420300\n\t.word 0xe7b10207\n\t.word 0x0602ea46\n\t.word 0x4606ea46\n\t"
        "        .word 0x4616ea4f\n\t.word 0x0601ea46\n\t.word 0xea46bfbc\n\t.word 0x0c364606\n\t.word 0x0300f04f\n\t.word 0x0200f04f\n\t"
        "        .word 0x0100f04f\n\t"
        "        .hword 0xe79e"
    );
}

/* FUN_003232ca @0x3232ca size 0x244 slot 580 */
static __attribute__((naked, target("thumb"))) void FUN_003232ca_w255(void)
{
    __asm__(
        ".word 0x477ff020\n\t.word 0x0003ea80\n\t.word 0x4c7ff023\n\t.word 0x030ceb07\n\t.word 0x537cf5a3\n\t.word 0x4000f000\n\t"
        "        .word 0x03fef1a3\n\t.word 0x0f00f092\n\t.word 0x80b3f000\n\t.word 0x0f00f095\n\t.word 0x8077f000\n\t.word 0x4901e92d\n\t"
        "        .word 0x4011ea4f\n\t.word 0x4614ea4f\n\t.word 0x4800ea21\n\t.word 0xfc06fb00\n\t.word 0x4706ea24\n\t.word 0xf606fb08\n\t"
        "        .word 0xf808fb07\n\t.word 0xf707fb00\n\t.word 0x4806eb18\n\t.word 0x4c16eb4c\n\t.word 0x4b12ea4f\n\t.word 0x4807eb18\n\t"
        "        .word 0x4615ea4f\n\t.word 0x4017eb4c\n\t.word 0x4e0bea22\n\t.word 0xfc06fb0b\n\t.word 0x4706ea25\n\t.word 0xf606fb0e\n\t"
        "        .word 0xfe0efb07\n\t.word 0xf707fb0b\n\t.word 0x4e06eb1e\n\t.word 0x4c16eb4c\n\t.word 0x0600f04f\n\t.word 0x4e07eb1e\n\t"
        "        .word 0x4b17eb4c\n\t.word 0x080beb18\n\t.word 0x0000f140\n\t.word 0x0b0eeb18\n\t.word 0x0800eb58\n\t.word 0x0000f140\n\t"
        "        .word 0xf04f1a8f\n\t.word 0xbf3c0100\n\t.word 0x1b6643c9\n\t.word 0xebb5bf14\n\t.word 0x21000c04\n\t.word 0x43c9bf3c\n\t"
        "        .word 0xea4f1bf6\n\t.word 0xea4e4417\n\t.word 0xea270e8e\n\t.word 0xea4f4504\n\t.word 0xfb04471c\n\t.word 0xea2c6207\n\t"
        "        .word 0xfb054c07\n\t.word 0xfb0cf707\n\t.word 0xfb04f605\n\t.word 0xeb16fc0c\n\t.word 0xeb424607\n\t.word 0xeb164217\n\t"
        "        .word 0xeb42460c\n\t.word 0xeb1b421c\n\t.word 0xeb580606\n\t.word 0x41410202\n\t.word 0x069eea46\n\t.word 0xe8bdd501\n\t"
        "        .word 0x19b68901\n\t.word 0xeb414152\n\t.word 0xf1a30101\n\t.word 0xe8bd0301\n\t.word 0xea4f8901\n\t.word 0xea4f4514\n\t"
        "        .word 0xea244711\n\t.word 0xea214605\n\t.word 0xfb054c07\n\t.word 0xfb06f407\n\t.word 0xfb0cf707\n\t.word 0xfb05f106\n\t"
        "        .word 0xeb11fc0c\n\t.word 0xeb444107\n\t.word 0xea4f4417\n\t.word 0xeb114712\n\t.word 0xeb44410c\n\t.word 0xea22441c\n\t"
        "        .word 0xfb054c07\n\t.word 0xfb06f207\n\t.word 0xfb0cf707\n\t.word 0xfb05f606\n\t.word 0xeb16fc0c\n\t.word 0xeb424607\n\t"
        "        .word 0xeb164217\n\t.word 0xeb42460c\n\t.word 0x186a451c\n\t.word 0x0100f154\n\t.word 0x4770bf48\n\t.word 0x415219b6\n\t"
        "        .word 0x0101eb41\n\t.word 0x0301f1a3\n\t.word 0xf0954770\n\t.word 0xd0370f00\n\t.word 0x4211ea4f\n\t.word 0x4714ea4f\n\t"
        "        .word 0x4602ea21\n\t.word 0x4c07ea24\n\t.word 0xf107fb02\n\t.word 0xf707fb06\n\t.word 0xf406fb0c\n\t.word 0xfc0cfb02\n\t"
        "        .word 0x4407eb14\n\t.word 0x4117eb41\n\t.word 0x4715ea4f\n\t.word 0x440ceb14\n\t.word 0x411ceb41\n\t.word 0x4c07ea25\n\t"
        "        .word 0xf507fb02\n\t.word 0xf707fb06\n\t.word 0xf606fb0c\n\t.word 0xfc0cfb02\n\t.word 0x4607eb16\n\t.word 0x4517eb45\n\t"
        "        .word 0x460ceb16\n\t.word 0x421ceb45\n\t.word 0xf1511912\n\t.word 0xbf480100\n\t.word 0x19b64770\n\t.word 0xeb414152\n\t"
        "        .word 0xf1a30101\n\t.word 0x47700301\n\t.word 0x4514ea4f\n\t.word 0x4711ea4f\n\t.word 0x4605ea24\n\t.word 0x4c07ea21\n\t"
        "        .word 0xf107fb05\n\t.word 0xf707fb06\n\t.word 0xf206fb0c\n\t.word 0x0600f04f\n\t.word 0xfc0cfb05\n\t.word 0x4207eb12\n\t"
        "        .word 0x4117eb41\n\t.word 0x420ceb12\n\t.word 0x411ceb51\n\t.word 0x4770bf48\n\t.word 0xeb411892\n\t.word 0xf1a30101\n\t"
        "        .word 0x47700301\n\t"
    );
}

/* FUN_0032350e @0x32350e size 0xe slot 14 */
static __attribute__((naked, target("thumb"))) void FUN_0032350e_w255(void)
{
    __asm__(
        ".word 0x68026849\n\t.word 0x18891209\n\t.word 0x18086809\n\t"
        "        .hword 0x4770"
    );
}

/* FUN_0032351c @0x32351c size 0xfc slot 252 */
static __attribute__((naked, target("thumb"))) void FUN_0032351c_w255(void)
{
    __asm__(
        ".word 0xb081b5ff\n\t.word 0x001d0006\n\t.word 0x69416800\n\t.word 0xd0014229\n\t.word 0xe0062400\n\t.word 0x48396901\n\t"
        "        .word 0xd0014229\n\t.word 0xe00068c4\n\t.word 0x2c006884\n\t.word 0x9802d012\n\t.word 0x68e06807\n\t.word 0xd80742b8\n\t"
        "        .word 0x90002000\n\t.word 0x1c790020\n\t.word 0x466a3008\n\t.word 0xfc66f001\n\t.word 0x00b968a0\n\t.word 0x68071840\n\t"
        "        .word 0xd14f2f00\n\t.word 0x28009803\n\t.word 0x2004d102\n\t.word 0xfe60f002\n\t.word 0xd0122c00\n\t.word 0x68079802\n\t"
        "        .word 0x42b868e0\n\t.word 0x2000d807\n\t.word 0x00209000\n\t.word 0x30081c79\n\t.word 0xf001466a\n\t.word 0x68a0fc4b\n\t"
        "        .word 0x184000b9\n\t.word 0x2f006807\n\t.word 0x6832d134\n\t.word 0x69502300\n\t.word 0x4228a11d\n\t.word 0x2302d00f\n\t"
        "        .word 0x20002110\n\t.word 0xd004420d\n\t.word 0x00806811\n\t.word 0x68011808\n\t.word 0x0049e009\n\t.word 0x28061c40\n\t"
        "        .word 0x4916d3f4\n\t.word 0x6910e003\n\t.word 0xd0004228\n\t.word 0x22002301\n\t.word 0x9b0a0018\n\t.word 0x00074798\n\t"
        "        .word 0xd0132c00\n\t.word 0x42a06830\n\t.word 0x0021d010\n\t.word 0xf0004668\n\t.word 0x9a02fbe5\n\t.word 0x46680039\n\t"
        "        .word 0xfa52f000\n\t.word 0x90002000\n\t.word 0x1e4069e0\n\t.word 0x466861e0\n\t.word 0xfbfcf000\n\t.word 0x00399a02\n\t"
        "        .word 0xf0000030\n\t.word 0x0038fa45\n\t.word 0xbdf0b005\n\t"
    );
}

/* FUN_00323764 @0x323764 size 0x26 slot 38 */
static __attribute__((naked, target("thumb"))) void FUN_00323764_w255(void)
{
    __asm__(
        ".word 0xb5102800\n\t.word 0x6800d008\n\t.word 0xd0052800\n\t.word 0x6bc43840\n\t.word 0xd0052c00\n\t.word 0xbd100020\n\t"
        "        .word 0xf9bcf7ff\n\t.word 0xbd102000\n\t.word 0xf9b8f7ff\n\t"
        "        .hword 0xe7f6"
    );
}

/* FUN_003237a0 @0x3237a0 size 0x16 slot 22 */
static __attribute__((naked, target("thumb"))) void FUN_003237a0_w255(void)
{
    __asm__(
        ".word 0x29006902\n\t.word 0x2101d003\n\t.word 0x6102430a\n\t.word 0x08514770\n\t.word 0x61010049\n\t"
        "        .hword 0x4770"
    );
}

/* FUN_004c90b4 @0x4c90b4 slot 64 bytes */
__attribute__((naked)) void FUN_004c90b4(void)
{
__asm__(
".word 0xe92d4070\n\t"
".word 0xe1a04000\n\t"
".word 0xe1a05001\n\t"
".word 0xebfe9719\n\t"
".word 0xe5901000\n\t"
".word 0xe5912008\n\t"
".word 0xe12fff32\n\t"
".word 0xe3a02c43\n\t"
".word 0xe7820004\n\t"
".word 0xe3040304\n\t"
".word 0xe7801004\n\t"
".word 0xe3040308\n\t"
".word 0xe1a01005\n\t"
".word 0xe0800004\n\t"
".word 0xe8bd4070\n\t"
".word 0xea00a78c"
);
}

/* FUN_004ec094 @0x4ec094 slot 56 bytes */
__attribute__((naked)) void FUN_004ec094(void)
{
__asm__(
".word 0xe92d4070\n\t"
".word 0xe1a05000\n\t"
".word 0xe1a06001\n\t"
".word 0xe1a04002\n\t"
".word 0xebfe0299\n\t"
".word 0xe1a03004\n\t"
".word 0xe28f2f55\n\t"
".word 0xe3a0100b\n\t"
".word 0xebfe033c\n\t"
".word 0xe1a02004\n\t"
".word 0xe1a01006\n\t"
".word 0xe1a00005\n\t"
".word 0xe8bd4070\n\t"
".word 0xeaffff4d"
);
}

/* FUN_004ee2d4 @0x4ee2d4 slot 52 bytes */
__attribute__((naked)) void FUN_004ee2d4(void)
{
__asm__(
".word 0xe92d4010\n\t"
".word 0xe51f16b0\n\t"
".word 0xe0800001\n\t"
".word 0xe1a04000\n\t"
".word 0xebfeee38\n\t"
".word 0xe1a00004\n\t"
".word 0xebfeee41\n\t"
".word 0xe3500000\n\t"
".word 0x0a000002\n\t"
".word 0xe1a00004\n\t"
".word 0xe8bd4010\n\t"
".word 0xeafeed37\n\t"
".word 0xe8bd8010"
);
}

/* FUN_004ee308 @0x4ee308 slot 52 bytes */
__attribute__((naked)) void FUN_004ee308(void)
{
__asm__(
".word 0xe92d4070\n\t"
".word 0xe1a05000\n\t"
".word 0xe2854a5a\n\t"
".word 0xe5d40948\n\t"
".word 0xe3500000\n\t"
".word 0x0a000005\n\t"
".word 0xebfdfe62\n\t"
".word 0xe59f14b8\n\t"
".word 0xe0811005\n\t"
".word 0xebfd2048\n\t"
".word 0xe3a00000\n\t"
".word 0xe5c40948\n\t"
".word 0xe8bd8070"
);
}
