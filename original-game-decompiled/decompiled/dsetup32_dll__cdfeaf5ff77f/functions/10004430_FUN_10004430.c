
/* ==== FUN_10004430 @ 10004430 ==== 
 * signature: undefined __stdcall FUN_10004430(int param_1, int * param_2)
 * body: 10004430-100044bb
 */

void FUN_10004430(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  CHAR *pCVar3;
  CHAR *pCVar4;
  CHAR local_80 [40];
  int local_58 [22];
  
  pCVar3 = (CHAR *)&DAT_10008718;
  pCVar4 = local_80;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pCVar4 = *(undefined4 *)pCVar3;
    pCVar3 = pCVar3 + 4;
    pCVar4 = pCVar4 + 4;
  }
  *pCVar4 = *pCVar3;
  FUN_10003740(local_58);
  uVar1 = lstrlenA(local_80);
  FUN_10003770(local_58,(int)local_80,uVar1);
  FUN_10003770(local_58,*param_2 + 0x80,param_2[1] - 0x80);
  FUN_10003820(param_1,local_58);
  return;
}


