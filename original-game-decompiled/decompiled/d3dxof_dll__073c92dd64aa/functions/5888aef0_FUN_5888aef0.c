
/* ==== FUN_5888aef0 @ 5888aef0 ==== 
 * signature: undefined4 __cdecl FUN_5888aef0(int param_1, LPCSTR param_2, int param_3)
 * body: 5888aef0-5888af63
 */

undefined4 __cdecl FUN_5888aef0(int param_1,LPCSTR param_2,int param_3)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    FUN_5888b7c0(pvVar1,param_1);
    FUN_5888af70(pvVar1,param_2,0x14 - (param_3 == 0));
    return 0;
  }
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      return 0;
    }
    return 7;
  }
  FUN_58885870(pvVar1,s___s__c_5889825c);
  return 0;
}


