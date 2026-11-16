
/* ==== FUN_0046cc8c @ 0046cc8c ==== 
 * signature: undefined __register FUN_0046cc8c(void)
 * body: 0046cc8c-0046cd26
 */

void FUN_0046cc8c(void)

{
  int *piVar1;
  VARIANTARG *pVVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char local_18;
  undefined4 *local_14;
  
  local_18 = -0xf;
  local_14 = &DAT_0047f100;
  piVar4 = &DAT_0047d05c;
  puVar6 = (undefined4 *)&DAT_0047ef5c;
  do {
    piVar1 = (int *)*local_14;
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
      *local_14 = 0;
    }
    if ((int *)*puVar6 != (int *)0x0) {
      TObject_Free((int *)*puVar6);
      *puVar6 = 0;
    }
    puVar6 = puVar6 + -1;
    piVar4 = piVar4 + -1;
    local_14 = local_14 + -1;
    local_18 = local_18 + '\x01';
  } while (local_18 != '\0');
  return;
}


