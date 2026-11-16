
/* ==== FUN_58889d60 @ 58889d60 ==== 
 * signature: undefined4 __cdecl FUN_58889d60(int param_1)
 * body: 58889d60-58889db3
 */

undefined4 __cdecl FUN_58889d60(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 8;
  pcVar1 = *(char **)(*(int *)(param_1 + 0x10) + 8);
  iVar2 = FUN_58889dc0(pcVar1,*(LPCSTR *)(*(int *)(param_1 + 0x10) + 0xc));
  if (iVar2 == 0) {
    return 0xc;
  }
  iVar2 = FUN_5888c6c0(pcVar1,&DAT_58898100);
  if (iVar2 != 0) {
    **(int **)(param_1 + 0x10) = iVar2;
    uVar3 = FUN_5888a080(param_1);
  }
  return uVar3;
}


