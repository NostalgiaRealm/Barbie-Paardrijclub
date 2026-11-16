
/* ==== FUN_0040c2a0 @ 0040c2a0 ==== 
 * signature: undefined __register FUN_0040c2a0(int * param_1, int * param_2)
 * body: 0040c2a0-0040c3ed
 */

void FUN_0040c2a0(int *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1034;
  code *pcStack_1030;
  code *pcStack_102c;
  undefined *local_101c;
  byte local_1018 [20];
  int *piStack_1004;
  int local_18;
  int local_14;
  byte *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_102c = (code *)&stack0xfffffffc;
  local_101c = (undefined *)0x0;
  pcStack_1030 = thunk_FUN_004030e8;
  uStack_1034 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1034;
  piStack_1004 = param_1;
  local_c = param_2;
  local_8 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x10))();
  if ((iVar3 == 1) &&
     ((**(code **)(*local_8 + 0xc))(local_8,0,&local_101c), local_101c == (undefined *)0x0)) {
    FUN_00403518(local_c,0x40c404);
  }
  else {
    pbVar4 = local_1018;
    if (-1 < iVar3 + -1) {
      local_14 = 0;
      local_18 = iVar3;
      do {
        if (local_14 != 0) {
          *pbVar4 = 0x2c;
          pbVar4 = pbVar4 + 1;
        }
        (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_101c);
        local_10 = FUN_004037bc(local_101c);
        iVar3 = 0;
        bVar2 = false;
        for (pbVar5 = local_10; *pbVar5 != 0; pbVar5 = pbVar5 + 1) {
          if ((!bVar2) && (((bVar1 = *pbVar5, bVar1 < 0x21 || (bVar1 == 0x22)) || (bVar1 == 0x2c))))
          {
            iVar3 = iVar3 + 2;
            bVar2 = true;
          }
          if (*pbVar5 == 0x22) {
            iVar3 = iVar3 + 1;
          }
          iVar3 = iVar3 + 1;
        }
        if (&local_18 <= pbVar4 + iVar3) break;
        pbVar5 = local_10;
        if (bVar2) {
          *pbVar4 = 0x22;
          pbVar4 = pbVar4 + 1;
        }
        for (; *pbVar5 != 0; pbVar5 = pbVar5 + 1) {
          if (*pbVar5 == 0x22) {
            *pbVar4 = 0x22;
            pbVar4 = pbVar4 + 1;
          }
          *pbVar4 = *pbVar5;
          pbVar4 = pbVar4 + 1;
        }
        if (bVar2) {
          *pbVar4 = 0x22;
          pbVar4 = pbVar4 + 1;
        }
        local_14 = local_14 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
    FUN_00403564(local_c,(undefined4 *)local_1018,(int)pbVar4 - (int)local_1018);
  }
  *in_FS_OFFSET = uStack_1034;
  pcStack_102c = FUN_0040c3f5;
  pcStack_1030 = (code *)0x40c3ed;
  FUN_00403484((int *)&local_101c);
  return;
}


