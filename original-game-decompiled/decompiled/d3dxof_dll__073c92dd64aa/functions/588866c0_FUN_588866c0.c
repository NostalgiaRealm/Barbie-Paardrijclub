
/* ==== FUN_588866c0 @ 588866c0 ==== 
 * signature: int __cdecl FUN_588866c0(uint param_1)
 * body: 588866c0-58886771
 */

int __cdecl FUN_588866c0(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_4;
  
  if (DAT_588974e8 < 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = FUN_58885160(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
    iVar2 = FUN_588859f0((int *)&local_4,0xc);
    if (iVar2 != 0) {
      iVar1 = FUN_58884fe0();
      return iVar1;
    }
    *local_4 = *(undefined4 *)(iVar1 + 0x34);
    local_4[1] = *(undefined4 *)(iVar1 + 0x38);
    local_4[2] = param_1;
    iVar1 = FUN_58885a40(&DAT_588974e4,DAT_588974e8 * 4 + 4);
    if (iVar1 == 0) {
      *(undefined4 **)(DAT_588974e4 + DAT_588974e8 * 4) = local_4;
      DAT_588974e8 = DAT_588974e8 + 1;
      return 0;
    }
  }
  return iVar1;
}


