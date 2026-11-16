
/* ==== FUN_58888d20 @ 58888d20 ==== 
 * signature: undefined4 __stdcall FUN_58888d20(uint param_1, uint * param_2)
 * body: 58888d20-58888d60
 */

undefined4 FUN_58888d20(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888a880(iVar1,param_2);
    return uVar2;
  }
  return 4;
}


