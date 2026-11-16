
/* ==== sub_00302125 @ 00302125 ==== 
 * signature: undefined sub_00302125(void)
 * body: 00302125-003021b2
 */

void sub_00302125(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = BYTE_ARRAY_00100000 + 0x60;
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  for (iVar1 = 0x33f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar2 = *param_1;
    param_1 = param_1 + 1;
    pbVar2 = pbVar2 + 4;
  }
  sub_003020ef();
  if (BYTE_ARRAY_00100000._196_4_ == 0) {
    BYTE_ARRAY_00100000[0xc4] = 0xff;
    BYTE_ARRAY_00100000[0xc5] = 0xff;
    BYTE_ARRAY_00100000[0xc6] = 0xff;
    BYTE_ARRAY_00100000[199] = 0xff;
  }
  if (BYTE_ARRAY_00100000._200_4_ == 0) {
    BYTE_ARRAY_00100000[200] = 0xff;
    BYTE_ARRAY_00100000[0xc9] = 0xff;
    BYTE_ARRAY_00100000[0xca] = 0xff;
    BYTE_ARRAY_00100000[0xcb] = 0xff;
  }
  if (BYTE_ARRAY_00100000._204_4_ == 0) {
    BYTE_ARRAY_00100000[0xcc] = 0xff;
    BYTE_ARRAY_00100000[0xcd] = 0xff;
    BYTE_ARRAY_00100000[0xce] = 0xff;
    BYTE_ARRAY_00100000[0xcf] = 0xff;
  }
  if (BYTE_ARRAY_00100000._208_4_ == 0) {
    BYTE_ARRAY_00100000[0xd0] = 0xff;
    BYTE_ARRAY_00100000[0xd1] = 0xff;
    BYTE_ARRAY_00100000[0xd2] = 0xff;
    BYTE_ARRAY_00100000[0xd3] = 0xff;
  }
  if (BYTE_ARRAY_00100000._212_4_ == 0) {
    BYTE_ARRAY_00100000[0xd4] = 0xff;
    BYTE_ARRAY_00100000[0xd5] = 0xff;
    BYTE_ARRAY_00100000[0xd6] = 0xff;
    BYTE_ARRAY_00100000[0xd7] = 0xff;
  }
  if (BYTE_ARRAY_00100000._216_4_ == 0) {
    BYTE_ARRAY_00100000[0xd8] = 0xff;
    BYTE_ARRAY_00100000[0xd9] = 0xff;
    BYTE_ARRAY_00100000[0xda] = 0xff;
    BYTE_ARRAY_00100000[0xdb] = 0xff;
  }
  return;
}


