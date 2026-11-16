
/* ==== FUN_beaf9c40 @ beaf9c40 ==== 
 * signature: undefined4 __cdecl FUN_beaf9c40(int param_1, UINT_PTR * param_2)
 * body: beaf9c40-beaf9de9
 */

undefined4 __cdecl FUN_beaf9c40(int param_1,UINT_PTR *param_2)

{
  uint uVar1;
  MMRESULT MVar2;
  tagWAVEOUTCAPSA local_34;
  
  MVar2 = waveOutGetDevCapsA(*param_2,&local_34,0x34);
  if (MVar2 != 0) {
    return 0x80004005;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if ((local_34.dwFormats & 1) != 0) {
    *(undefined4 *)(param_1 + 4) = 5;
  }
  if ((local_34.dwFormats & 0x10) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 5;
  }
  if ((local_34.dwFormats & 0x100) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 5;
  }
  if ((local_34.dwFormats & 2) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 6;
  }
  if ((local_34.dwFormats & 0x20) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 6;
  }
  if ((local_34.dwFormats & 0x200) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 6;
  }
  if ((local_34.dwFormats & 4) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 9;
  }
  if ((local_34.dwFormats & 0x40) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 9;
  }
  if ((local_34.dwFormats & 0x400) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 9;
  }
  if ((local_34.dwFormats & 8) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  if ((local_34.dwFormats & 0x80) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  if ((local_34.dwFormats & 0x800) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  if ((local_34.dwFormats & 8) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  *(undefined4 *)(param_1 + 8) = 100;
  *(undefined4 *)(param_1 + 0xc) = 100000;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x20;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return 0;
}


