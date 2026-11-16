
/* ==== FUN_0044594a @ 0044594a ==== 
 * signature: undefined __register FUN_0044594a(int param_1, uint param_2, uint param_3)
 * body: 0044594a-0044594b
 */

void FUN_0044594a(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int iStack_14;
  int iStack_10;
  int aiStack_c [2];
  
  puStack_24 = &stack0xfffffffc;
  iStack_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piVar2 = &iStack_14;
  cVar1 = FUN_004459bc(param_1,param_2,param_3,piVar2,&iStack_10,aiStack_c,aiStack_c + 1);
  if (cVar1 == '\0') {
    aiStack_c[1] = 0;
  }
  *in_FS_OFFSET = piVar2;
  FUN_00403484(&iStack_14);
  return;
}


