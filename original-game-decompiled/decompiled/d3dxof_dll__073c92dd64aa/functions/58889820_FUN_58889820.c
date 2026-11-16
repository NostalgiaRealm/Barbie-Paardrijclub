
/* ==== FUN_58889820 @ 58889820 ==== 
 * signature: undefined4 __stdcall FUN_58889820(uint param_1)
 * body: 58889820-58889888
 */

undefined4 FUN_58889820(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 4;
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if (*(int *)(iVar1 + 4) == 1) {
    FUN_58881240(iVar1);
    if (*(undefined4 **)(iVar1 + 0x10) != (undefined4 *)0x0) {
      uVar2 = 0;
      FreeResource((HGLOBAL)**(undefined4 **)(iVar1 + 0x10));
      FUN_58885ab0(*(int *)(iVar1 + 0x10));
    }
    FUN_58885180(param_1);
    FUN_58885ab0(iVar1);
  }
  return uVar2;
}


