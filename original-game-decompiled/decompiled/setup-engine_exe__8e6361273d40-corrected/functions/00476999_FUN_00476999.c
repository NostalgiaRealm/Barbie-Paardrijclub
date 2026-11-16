
/* ==== FUN_00476999 @ 00476999 ==== 
 * signature: undefined __register FUN_00476999(LPCSTR param_1, int * param_2)
 * body: 00476999-0047699b
 */

void FUN_00476999(LPCSTR param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0042545c(param_1,param_2);
  piVar2 = param_2;
  FUN_004074a4(param_1,&iStack_8);
  iVar1 = FUN_004035f8(iStack_8);
  FUN_004037fc(*param_2,iVar1 + 1,0x7fff,piVar2);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004769fe;
  pcStack_1c = (code *)0x4769f6;
  FUN_00403484(&iStack_8);
  return;
}


