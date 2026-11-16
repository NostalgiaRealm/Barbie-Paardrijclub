
/* ==== FUN_0044594c @ 0044594c ==== 
 * signature: undefined __register FUN_0044594c(int param_1, uint param_2, uint param_3)
 * body: 0044594c-004459a7
 */

void FUN_0044594c(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  int local_10;
  int local_c [2];
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piVar2 = &local_14;
  cVar1 = FUN_004459bc(param_1,param_2,param_3,piVar2,&local_10,local_c,local_c + 1);
  if (cVar1 == '\0') {
    local_c[1] = 0;
  }
  *in_FS_OFFSET = piVar2;
  FUN_00403484(&local_14);
  return;
}


