
/* ==== FUN_58888f10 @ 58888f10 ==== 
 * signature: undefined4 __stdcall FUN_58888f10(uint param_1, LPCSTR param_2, uint * param_3, LPCSTR param_4, LPCVOID param_5, uint param_6)
 * body: 58888f10-58888f68
 */

undefined4
FUN_58888f10(uint param_1,LPCSTR param_2,uint *param_3,LPCSTR param_4,LPCVOID param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888b210(iVar1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  return 4;
}


