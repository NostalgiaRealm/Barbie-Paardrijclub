
/* ==== FUN_0044f374 @ 0044f374 ==== 
 * signature: undefined __register FUN_0044f374(int param_1, int param_2, int * param_3)
 * body: 0044f374-0044f4e2
 */

void FUN_0044f374(int param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar7;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  char *local_c;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  local_10 = 0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_3;
  FUN_00403484(param_3);
  iVar4 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
  if (param_2 < iVar4) {
    FUN_00403518((int *)&local_c,*(int *)(param_1 + 0x15c));
    cVar2 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
    if (param_2 == 0) {
      FUN_004074a4(local_c,(int *)&local_14);
      FUN_00403644(local_8,local_14,(undefined4 *)(DelphiKnownData_0044f4f1 + 0xb));
    }
    else if (cVar2 == '\0') {
      (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))(*(int **)(param_1 + 0xfc),param_2,&local_14);
      FUN_0044d438(local_c,local_14,local_8);
    }
    else if (cVar2 == '\x02') {
      FUN_00403518(local_8,(int)local_c);
    }
    else {
      local_10 = 0;
      FUN_004074a4(local_c,(int *)&local_14);
      iVar4 = FUN_004035f8((int)local_14);
      FUN_0040383c((int *)&local_c,1,iVar4);
      iVar4 = 0;
      while (iVar6 = iVar4, param_2 + 1 != local_10) {
        iVar6 = iVar4 + 1;
        iVar5 = FUN_004035f8((int)local_c);
        if (iVar5 < iVar6) break;
        bVar3 = FUN_00425780(CONCAT31((int3)((uint)local_c >> 8),local_c[iVar4]));
        if (bVar3) {
          iVar4 = iVar4 + 2;
        }
        else {
          pcVar1 = local_c + iVar4;
          iVar4 = iVar6;
          if (*pcVar1 == '\\') {
            local_10 = local_10 + 1;
          }
        }
      }
      FUN_004037fc((int)local_c,1,iVar6 - 1,(int *)&local_14);
      puVar7 = local_14;
      FUN_004074a4(*(char **)(param_1 + 0x15c),(int *)&local_18);
      FUN_00403644(local_8,local_18,puVar7);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0044f4ea;
  pcStack_2c = (code *)0x44f4da;
  FUN_004034a4((int *)&local_18,2);
  pcStack_2c = (code *)0x44f4e2;
  FUN_00403484((int *)&local_c);
  return;
}


