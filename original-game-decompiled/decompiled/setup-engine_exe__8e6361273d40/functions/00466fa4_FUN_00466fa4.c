
/* ==== FUN_00466fa4 @ 00466fa4 ==== 
 * signature: undefined __register FUN_00466fa4(int param_1, undefined4 * param_2, int param_3, int * param_4)
 * body: 00466fa4-0046707b
 */

void FUN_00466fa4(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  undefined *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_3;
  iVar1 = FUN_0042d440();
  if (param_1 <= iVar1) {
    iVar1 = (iVar1 - param_1) + 1;
    do {
      FUN_0042d4ac(param_1,(int *)&local_c);
      iVar2 = FUN_004035f8((int)param_2);
      FUN_00403518((int *)&local_10,0x467094);
      FUN_00403600((int *)&local_10,param_2);
      FUN_00403600((int *)&local_10,(undefined4 *)(DelphiKnownData_0046708c + 0x14));
      pcVar3 = FUN_004037bc(local_10);
      pcVar4 = FUN_004037bc(local_c);
      iVar2 = FUN_00407b04(pcVar4,pcVar3,iVar2 + 2);
      if (iVar2 == 0) {
        iVar1 = FUN_004035f8((int)param_2);
        FUN_0040383c((int *)&local_c,1,iVar1 + 2);
        FUN_00403518(param_4,(int)local_c);
        goto LAB_00467061;
      }
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00403518(param_4,local_8);
LAB_00467061:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00467083;
  pcStack_24 = (code *)0x46707b;
  FUN_004034a4((int *)&local_10,2);
  return;
}


