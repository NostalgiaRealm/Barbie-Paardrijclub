
/* ==== FUN_0046cc89 @ 0046cc89 ==== 
 * signature: undefined __register FUN_0046cc89(void)
 * body: 0046cc89-0046cc8b
 */

void FUN_0046cc89(void)

{
  int *piVar1;
  VARIANTARG *pVVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char cStack_18;
  undefined4 *puStack_14;
  
  cStack_18 = -0xf;
  puStack_14 = &DAT_0047f100;
  piVar4 = &DAT_0047d05c;
  puVar6 = (undefined4 *)&DAT_0047ef5c;
  do {
    piVar1 = (int *)*puStack_14;
    if (piVar1 != (int *)0x0) {
      iVar5 = piVar1[2] + -1;
      if (-1 < iVar5) {
        do {
          if (*piVar4 == 0) {
            iVar3 = FUN_0040b954(piVar1,iVar5);
            FUN_00402668(iVar3);
          }
          else {
            pVVar2 = (VARIANTARG *)FUN_0040b954(piVar1,iVar5);
            FUN_00465b80(pVVar2,*piVar4);
          }
          FUN_0040ba1c(piVar1,iVar5,0);
          iVar5 = iVar5 + -1;
        } while (iVar5 != -1);
      }
      TObject_Free(piVar1);
      *puStack_14 = 0;
    }
    if ((int *)*puVar6 != (int *)0x0) {
      TObject_Free((int *)*puVar6);
      *puVar6 = 0;
    }
    puVar6 = puVar6 + -1;
    piVar4 = piVar4 + -1;
    puStack_14 = puStack_14 + -1;
    cStack_18 = cStack_18 + '\x01';
  } while (cStack_18 != '\0');
  return;
}


