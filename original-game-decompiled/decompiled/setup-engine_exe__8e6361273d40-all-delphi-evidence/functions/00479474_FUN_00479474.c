
/* ==== FUN_00479474 @ 00479474 ==== 
 * signature: undefined __register FUN_00479474(int param_1, int param_2, uint param_3, int param_4)
 * body: 00479474-00479501
 */

void FUN_00479474(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = param_3 >> 1;
  pcVar2 = (char *)(param_2 + 0xc + uVar4 * 0x10);
  do {
    if (*pcVar2 == '\0') {
      iVar1 = FUN_0043c098(*(int *)(param_1 + 4),'\x06',param_3);
      piVar3 = FUN_00432f18(iVar1);
      piVar3[1] = *(int *)(pcVar2 + -4);
      param_3 = extraout_ECX;
    }
    else if (*pcVar2 == '\v') {
      iVar1 = FUN_0043c098(*(int *)(param_1 + 4),'\n',param_3);
      piVar3 = FUN_00432f18(iVar1);
      FUN_004034d4(piVar3 + 1,*(undefined4 **)(pcVar2 + -4));
      param_3 = extraout_ECX_00;
    }
    else {
      piVar3 = (int *)0x0;
    }
    if (piVar3 != (int *)0x0) {
      FUN_00431134(param_4,piVar3);
      param_3 = extraout_ECX_01;
    }
    uVar4 = uVar4 - 1;
    pcVar2 = pcVar2 + -0x10;
  } while (uVar4 != 0xffffffff);
  return;
}


