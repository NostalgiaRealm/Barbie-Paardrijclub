
/* ==== _DLSMSSGetCPU@4 @ 2001a8b0 ==== 
 * signature: uint __stdcall _DLSMSSGetCPU@4(int param_1)
 * body: 2001a8b0-2001a98b
 */

uint _DLSMSSGetCPU_4(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
                    /* 0x1a8b0  208  _DLSMSSGetCPU@4 */
  if (param_1 != DAT_2003e370) {
    return 0;
  }
  if (DAT_2003e370 == 0) {
    return 0;
  }
  uVar3 = _AIL_ms_count_0();
  uVar2 = (int)uVar3 - *(int *)(DAT_2003e370 + 0x8a9c);
  if (uVar2 < 0x96) {
    return *(uint *)(DAT_2003e370 + 0x8aa0);
  }
  *(int *)(DAT_2003e370 + 0x8a9c) = (int)uVar3;
  *(int *)(DAT_2003e370 + 0x8a94) =
       *(int *)(DAT_2003e370 + 0x8a94) + *(uint *)(DAT_2003e370 + 0x8a98) / 1000;
  uVar1 = 0;
  *(uint *)(DAT_2003e370 + 0x8a98) = *(uint *)(DAT_2003e370 + 0x8a98) % 1000;
  if (uVar2 != 0) {
    uVar1 = (uint)(*(int *)(DAT_2003e370 + 0x8a94) * 100) / uVar2;
  }
  *(undefined4 *)(DAT_2003e370 + 0x8a94) = 0;
  *(uint *)(DAT_2003e370 + 0x8aa0) = uVar1;
  if (100 < (int)uVar1) {
    uVar1 = 100;
  }
  return uVar1;
}


