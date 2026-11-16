
/* ==== FUN_00465adc @ 00465adc ==== 
 * signature: undefined __register FUN_00465adc(char * param_1)
 * body: 00465adc-00465b6e
 */

void FUN_00465adc(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *local_c;
  char *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = DAT_0047f0e0[2];
  local_8 = param_1;
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      iVar1 = FUN_0040b954(DAT_0047f0e0,iVar5);
      if (*(int *)(iVar1 + 0x38) != -1) {
        FUN_004254e8(*(LPCSTR *)(iVar1 + 4),(int *)&local_c);
        iVar2 = FUN_00406e10(local_c,local_8);
        if (iVar2 == 0) {
          piVar3 = (int *)FUN_0040b954(DAT_0047f0e4,*(int *)(iVar1 + 0x38));
          FUN_00465908(iVar1,piVar3);
          break;
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00465b76;
  pcStack_20 = (code *)0x465b6e;
  FUN_00403484((int *)&local_c);
  return;
}


