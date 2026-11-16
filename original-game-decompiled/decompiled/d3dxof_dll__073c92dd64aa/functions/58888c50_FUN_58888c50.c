
/* ==== FUN_58888c50 @ 58888c50 ==== 
 * signature: undefined4 __stdcall FUN_58888c50(uint param_1)
 * body: 58888c50-58888c8b
 */

undefined4 FUN_58888c50(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888a5c0(iVar1);
    return uVar2;
  }
  return 4;
}


