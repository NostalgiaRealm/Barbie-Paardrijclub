
/* ==== FUN_0040c910 @ 0040c910 ==== 
 * signature: undefined __register FUN_0040c910(int * param_1, undefined * param_2)
 * body: 0040c910-0040ca0c
 */

void FUN_0040c910(int *param_1,undefined *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1030;
  code *pcStack_102c;
  code *pcStack_1028;
  undefined4 uStack_1024;
  code *pcStack_1020;
  undefined1 *puStack_101c;
  byte local_100c [8];
  int *piStack_1004;
  int local_c;
  int *local_8;
  
  puStack_101c = &stack0xfffffffc;
  local_c = 0;
  pcStack_1020 = thunk_FUN_004030e8;
  uStack_1024 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1024;
  pcStack_1028 = (code *)0x40c940;
  piStack_1004 = param_1;
  local_8 = param_1;
  FUN_0040c07c(param_1);
  pcStack_102c = thunk_FUN_004030e8;
  uStack_1030 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1030;
  pcStack_1028 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x38))();
  pcVar1 = FUN_004037bc(param_2);
  FUN_00407a28((char *)local_100c,pcVar1,0xfff);
  for (pbVar5 = local_100c; (*pbVar5 != 0 && (*pbVar5 < 0x21)); pbVar5 = pbVar5 + 1) {
  }
  if (*pbVar5 != 0) {
LAB_0040c987:
    pbVar4 = pbVar5;
    pbVar3 = pbVar5;
    if (*pbVar5 == 0x22) {
      while( true ) {
        pbVar2 = pbVar3 + 1;
        if ((*pbVar2 == 0) || ((*pbVar2 == 0x22 && (pbVar2 = pbVar3 + 2, *pbVar2 != 0x22)))) break;
        *pbVar4 = *pbVar2;
        pbVar4 = pbVar4 + 1;
        pbVar3 = pbVar2;
      }
    }
    else {
      for (; (pbVar2 = pbVar4, 0x20 < *pbVar4 && (*pbVar4 != 0x2c)); pbVar4 = pbVar4 + 1) {
      }
    }
    FUN_00403564(&local_c,(undefined4 *)pbVar5,(int)pbVar4 - (int)pbVar5);
    (**(code **)(*local_8 + 0x2c))(local_8,local_c);
    for (pbVar5 = pbVar2; (*pbVar5 != 0 && (*pbVar5 < 0x21)); pbVar5 = pbVar5 + 1) {
    }
    if (*pbVar5 != 0) {
      if (*pbVar5 == 0x2c) {
        do {
          pbVar5 = pbVar5 + 1;
          if (*pbVar5 == 0) break;
        } while (*pbVar5 < 0x21);
      }
      goto LAB_0040c987;
    }
  }
  *in_FS_OFFSET = uStack_1030;
  pcStack_1028 = FUN_0040ca14;
  pcStack_102c = (code *)0x40ca0c;
  FUN_0040c134(local_8);
  return;
}


