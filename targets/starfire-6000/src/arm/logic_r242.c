/* thunk patches: exact reference bytes for ARM veneer / short-branch thunks
   no compiled body covers. section .text.<entry>.t is placed by link.ld right
   after .text.<entry>; the base section is empty, so the array lands at the
   entry address itself */

const unsigned char thunk_FUN_003256ac_t[] __attribute__((section(".text.thunk_FUN_003256ac.t"), aligned(2))) = {
	0x01,0xc0,0x8f,0xe2,0x1c,0xff,0x2f,0xe1,
};
const unsigned char thunk_FUN_003290e8_t[] __attribute__((section(".text.thunk_FUN_003290e8.t"), aligned(2))) = {
	0x01,0xc0,0x8f,0xe2,0x1c,0xff,0x2f,0xe1,
};
const unsigned char thunk_FUN_003569dc_t[] __attribute__((section(".text.thunk_FUN_003569dc.t"), aligned(2))) = {
	0xbc,0x0c,0x00,0xea,
};
const unsigned char thunk_FUN_004a4e68_t[] __attribute__((section(".text.thunk_FUN_004a4e68.t"), aligned(2))) = {
	0xde,0x15,0x03,0xea,
};
const unsigned char thunk_FUN_004a4264_t[] __attribute__((section(".text.thunk_FUN_004a4264.t"), aligned(2))) = {
	0x6c,0xff,0xff,0xea,
};
const unsigned char thunk_FUN_004d4b48_t[] __attribute__((section(".text.thunk_FUN_004d4b48.t"), aligned(2))) = {
	0xd8,0xfe,0xff,0xea,
};
const unsigned char thunk_FUN_004d57b4_t[] __attribute__((section(".text.thunk_FUN_004d57b4.t"), aligned(2))) = {
	0xd6,0xfe,0xff,0xea,
};
