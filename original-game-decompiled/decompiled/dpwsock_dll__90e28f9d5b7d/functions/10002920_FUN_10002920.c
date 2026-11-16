
/* ==== FUN_10002920 @ 10002920 ==== 
 * signature: undefined4 __stdcall FUN_10002920(void * param_1, int param_2, LPSTR param_3, int * param_4, LPSTR param_5, int * param_6)
 * body: 10002920-100029a5
 */

undefined4
FUN_10002920(void *param_1,int param_2,LPSTR param_3,int *param_4,LPSTR param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_100015f0((int)param_1);
  uVar1 = FUN_10002550(param_1,param_2);
  if ((uVar1 == 0xffffffff) ||
     (iVar2 = uVar1 * 0x70, *(int *)(iVar2 + 0x40 + (int)param_1) != param_2)) {
    uVar3 = 0x88770096;
  }
  else {
    lstrcpyA(param_3,(LPCSTR)((int)param_1 + iVar2 + 0x44));
    lstrcpyA(param_5,(LPCSTR)((int)param_1 + iVar2 + 0x58));
    iVar2 = lstrlenA(param_3);
    *param_4 = iVar2 + 1;
    iVar2 = lstrlenA(param_5);
    *param_6 = iVar2 + 1;
  }
  FUN_10001600((int)param_1);
  return uVar3;
}


