
/* ==== FUN_58888d70 @ 58888d70 ==== 
 * signature: undefined4 __stdcall FUN_58888d70(uint param_1, LPCSTR param_2, LPCSTR param_3, uint * param_4)
 * body: 58888d70-58888dbe
 */

undefined4 FUN_58888d70(uint param_1,LPCSTR param_2,LPCSTR param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
    return uVar2;
  }
  if ((*(int *)(iVar1 + 8) == 1) && (*(int *)(iVar1 + 0x10) != 0)) {
    uVar2 = FUN_5888aaf0(iVar1,param_2,param_3,param_4);
    return uVar2;
  }
  return 4;
}


