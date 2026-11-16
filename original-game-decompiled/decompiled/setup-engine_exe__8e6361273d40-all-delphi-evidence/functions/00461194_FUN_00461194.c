
/* ==== FUN_00461194 @ 00461194 ==== 
 * signature: undefined __register FUN_00461194(HKEY param_1, LPCSTR param_2, undefined * param_3, int param_4)
 * body: 00461194-004611d8
 */

void FUN_00461194(HKEY param_1,LPCSTR param_2,undefined *param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  BYTE *lpData;
  
  iVar1 = FUN_004035f8((int)param_3);
  DVar2 = iVar1 + 1;
  lpData = FUN_004037bc(param_3);
  DVar2 = RegSetValueExA(param_1,param_2,0,1,lpData,DVar2);
  if (DVar2 != 0) {
    FUN_00461074(0,*(int *)(param_4 + -4),*(undefined4 *)(param_4 + -8),DVar2);
  }
  return;
}


