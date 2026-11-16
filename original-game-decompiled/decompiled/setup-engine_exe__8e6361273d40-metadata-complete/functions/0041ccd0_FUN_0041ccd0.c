
/* ==== FUN_0041ccd0 @ 0041ccd0 ==== 
 * signature: undefined __register FUN_0041ccd0(int param_1)
 * body: 0041ccd0-0041cd0a
 */

void FUN_0041ccd0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_0047b564[2] + -1;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_0040b954(DAT_0047b564,iVar2);
      if ((piVar1[0xd] != 0) && (param_1 == *(int *)(*(int *)(piVar1[0xd] + 0x10) + 0xc))) {
        FUN_0041cd6c(piVar1);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


