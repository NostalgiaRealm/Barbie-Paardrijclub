
/* ==== FUN_0044d55c @ 0044d55c ==== 
 * signature: undefined __register FUN_0044d55c(int param_1, int * param_2, int param_3, int * param_4)
 * body: 0044d55c-0044d670
 */

void FUN_0044d55c(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  LONG LVar2;
  int *in_FS_OFFSET;
  bool bVar3;
  int iStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  uint *local_10;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = 0;
  local_10 = (uint *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  local_8 = param_1;
  FUN_00403518(param_4,param_1);
  FUN_0042545c((LPCSTR)*param_4,(int *)&local_10);
  FUN_004254e8((LPCSTR)*param_4,&local_14);
  iVar1 = FUN_004035f8((int)local_10);
  if ((iVar1 < 2) || (*(char *)((int)local_10 + 1) != ':')) {
    FUN_00403484(&local_c);
  }
  else {
    FUN_004037fc((int)local_10,1,2,&local_c);
    FUN_0040383c((int *)&local_10,1,2);
  }
  while ((local_10 != (uint *)0x0 || (local_c != 0))) {
    LVar2 = FUN_0041b3c4(param_2,(undefined *)*param_4);
    bVar3 = param_3 == LVar2;
    if (LVar2 <= param_3) break;
    FUN_00403708(local_10,(uint *)(DelphiKnownData_0044d681 + 0xb));
    if (bVar3) {
      FUN_00403484(&local_c);
      FUN_00403518((int *)&local_10,0x44d69c);
    }
    else if (local_10 == (uint *)0x0) {
      FUN_00403484(&local_c);
    }
    else {
      FUN_0044d4a4((int *)&local_10);
    }
    iStack_2c = local_14;
    FUN_004036b8(param_4,3);
  }
  *in_FS_OFFSET = iStack_2c;
  pcStack_24 = FUN_0044d678;
  pcStack_28 = (code *)0x44d670;
  FUN_004034a4(&local_14,3);
  return;
}


