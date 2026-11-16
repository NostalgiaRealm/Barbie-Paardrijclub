
/* ==== FUN_61002070 @ 61002070 ==== 
 * signature: undefined4 __stdcall FUN_61002070(void * param_1, uint param_2, LPSTR param_3, int * param_4, LPSTR param_5, int * param_6)
 * body: 61002070-610020dc
 */

undefined4
FUN_61002070(void *param_1,uint param_2,LPSTR param_3,int *param_4,LPSTR param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if (uVar1 != 0xffffffff) {
    lstrcpyA(param_3,(LPCSTR)((int)param_1 + uVar1 * 0x9c + 0x24));
    lstrcpyA(param_5,(LPCSTR)((int)param_1 + uVar1 * 0x9c + 0x38));
    iVar2 = lstrlenA(param_3);
    *param_4 = iVar2 + 1;
    iVar2 = lstrlenA(param_5);
    *param_6 = iVar2 + 1;
    return 0;
  }
  return 0x88770096;
}


