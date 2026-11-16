
/* ==== FUN_0044f5ac @ 0044f5ac ==== 
 * signature: undefined __register FUN_0044f5ac(int * param_1, byte param_2)
 * body: 0044f5ac-0044f621
 */

void FUN_0044f5ac(int *param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte local_10 [4];
  undefined1 local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  bVar1 = FUN_004027fc(param_2);
  bVar2 = FUN_0044f5a0((int)param_1);
  bVar2 = FUN_004027fc(bVar2);
  if (bVar1 != bVar2) {
    local_c = 2;
    local_10[0] = param_2;
    FUN_00407fa0(DelphiKnownData_0044f630 + 8,local_10,0,&local_8);
    (**(code **)(*param_1 + 0x84))(param_1,local_8);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0044f629;
  pcStack_24 = (code *)0x44f621;
  FUN_00403484(&local_8);
  return;
}


