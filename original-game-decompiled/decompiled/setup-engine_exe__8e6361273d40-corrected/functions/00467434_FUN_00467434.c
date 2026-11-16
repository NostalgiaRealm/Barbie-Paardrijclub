
/* ==== FUN_00467434 @ 00467434 ==== 
 * signature: undefined __register FUN_00467434(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00467434-004674c3
 */

void FUN_00467434(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  char **ppcVar2;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char *local_c;
  int local_8;
  
  local_c = (char *)0x0;
  puStack_1c = (undefined1 *)0x46744f;
  local_8 = param_1;
  FUN_004037ac(param_1);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0040383c(&local_8,1,6);
  cVar1 = FUN_0042d7f8(&local_8);
  if (cVar1 == '\0') {
    ppcVar2 = (char **)0x4674a9;
    FUN_00468958(0x4674dc);
  }
  else {
    ppcVar2 = &local_c;
    FUN_00467f9c(local_8,*(int *)(param_4 + -4),*(int *)(param_4 + -8),(int *)ppcVar2);
    FUN_004074a4(local_c,param_2);
  }
  *in_FS_OFFSET = ppcVar2;
  pcStack_20 = FUN_004674cb;
  uStack_24 = 0x4674c3;
  FUN_004034a4((int *)&local_c,2);
  return;
}


