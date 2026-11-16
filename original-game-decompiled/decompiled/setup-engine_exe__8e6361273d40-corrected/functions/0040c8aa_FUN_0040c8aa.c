
/* ==== FUN_0040c8aa @ 0040c8aa ==== 
 * signature: undefined __register FUN_0040c8aa(int * param_1, int * param_2)
 * body: 0040c8aa-0040c8ab
 */

void FUN_0040c8aa(int *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (char *)(**(code **)(*param_1 + 0x44))();
  FUN_004035b0(&iStack_8,pcVar1);
  iVar2 = FUN_004035f8(iStack_8);
  FUN_0040d17c(param_2,iStack_8,iVar2);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c908;
  pcStack_1c = (code *)0x40c900;
  FUN_00403484(&iStack_8);
  return;
}


