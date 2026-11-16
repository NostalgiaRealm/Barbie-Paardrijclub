
/* ==== FUN_0047953d @ 0047953d ==== 
 * signature: undefined __register FUN_0047953d(int param_1, int param_2)
 * body: 0047953d-0047953f
 */

void FUN_0047953d(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_FS_OFFSET;
  int *piVar4;
  int iStack_10;
  char *pcStack_c;
  int iStack_8;
  
  pcStack_c = (char *)0x0;
  iStack_10 = 0;
  iVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffd8;
  iVar1 = *(int *)(param_1 + 4);
  iStack_8 = param_1;
  if (*(int *)(iVar1 + 8) != 0) {
    FUN_00403518((int *)&pcStack_c,*(int *)(param_2 + 0x18));
    iVar2 = FUN_004038e0((char *)(DelphiMetadata_00479638 + 8),pcStack_c);
    if (iVar2 != 1) goto LAB_0047960d;
    FUN_0040383c((int *)&pcStack_c,1,4);
    iVar2 = FUN_004038e0("",pcStack_c);
    if (iVar2 == 0) goto LAB_0047960d;
    FUN_0040383c((int *)&pcStack_c,iVar2,0x7fffffff);
    (**(code **)(iVar1 + 8))(&pcStack_c);
    piVar4 = &iStack_10;
    iVar3 = FUN_004038e0("",*(char **)(param_2 + 0x18));
    FUN_004037fc(*(int *)(param_2 + 0x18),iVar3,0x7fffffff,piVar4);
    iVar3 = iStack_10;
    FUN_004036b8((int *)(param_2 + 0x18),3);
  }
  FUN_00445f20(iStack_8,param_2);
LAB_0047960d:
  *in_FS_OFFSET = iVar3;
  FUN_004034a4(&iStack_10,2);
  return;
}


