
/* ==== FUN_00456470 @ 00456470 ==== 
 * signature: undefined __register FUN_00456470(void)
 * body: 00456470-0045653e
 */

void FUN_00456470(void)

{
  LSTATUS LVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  undefined *local_c;
  HKEY local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (HKEY)0x0;
  local_c = (undefined *)0x0;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  LVar1 = RegOpenKeyExA((HKEY)&DAT_80000002,(LPCSTR)(DelphiKnownData_0045654d + 3),0,1,&local_8);
  if (LVar1 == 0) {
    FUN_0042dcc8(local_8,(LPCSTR)(DelphiKnownData_0045654d + 0x37),(int *)&local_c);
    RegCloseKey(local_8);
    pcVar2 = FUN_004037bc(local_c);
    iVar3 = FUN_004035f8((int)local_c);
    pcVar4 = pcVar2 + iVar3;
    for (; pcVar2 < pcVar4; pcVar2 = pcVar2 + iVar3 + 1) {
      if (*pcVar2 == '!') {
        pcVar2 = pcVar2 + 1;
      }
      iVar3 = FUN_00407adc(pcVar2,(char *)(DelphiKnownData_0045654d + 0x53),4);
      if (iVar3 == 0) {
        pcVar2 = pcVar2 + 4;
      }
      if (*pcVar2 != '\0') {
        FUN_004035b0(&local_10,pcVar2);
        (**(code **)(in_stack_00000004 + -4))(local_10,*(undefined4 *)(in_stack_00000004 + -8));
      }
      iVar3 = FUN_0040796c(pcVar2);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00456546;
  pcStack_24 = (code *)0x45653e;
  FUN_004034a4(&local_10,2);
  return;
}


