
/* ==== FUN_0043fd74 @ 0043fd74 ==== 
 * signature: undefined __register FUN_0043fd74(undefined4 param_1, int param_2)
 * body: 0043fd74-0043fdce;0043fe1d-0043ff7a
 */

void FUN_0043fd74(undefined4 param_1,int param_2)

{
  double *pdVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  VARIANTARG *pVVar5;
  
  if (*(char *)(param_2 + 8) != '\0') {
    pVVar5 = *(VARIANTARG **)(param_2 + 0x14);
    puVar4 = *(undefined4 **)(param_2 + 4);
    if (*(char *)(puVar4[1] + 0xc) == '\x16') {
      puVar4 = (undefined4 *)*puVar4;
    }
    else {
      puVar4 = *(undefined4 **)*puVar4;
    }
    iVar3 = *(int *)(param_2 + 0x10);
    if (-1 < iVar3 + -1) {
      do {
        pdVar1 = (double *)*puVar4;
        switch(*(undefined1 *)(puVar4[1] + 0xc)) {
        case 1:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(undefined1 *)pdVar1 = *(undefined1 *)&pVVar5->n1;
          }
          break;
        case 2:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(undefined1 *)pdVar1 = *(undefined1 *)&pVVar5->n1;
          }
          break;
        case 3:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(VARTYPE *)pdVar1 = (pVVar5->n1).n2.vt;
          }
          break;
        case 4:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(VARTYPE *)pdVar1 = (pVVar5->n1).n2.vt;
          }
          break;
        case 5:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(float *)pdVar1 = *(float *)&pVVar5->n1;
          }
          break;
        case 6:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(float *)pdVar1 = *(float *)&pVVar5->n1;
          }
          break;
        case 7:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(float *)pdVar1 = (float)**(float10 **)&pVVar5->n1;
          }
          FUN_00402668(*(int *)&pVVar5->n1);
          break;
        case 8:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *pdVar1 = (double)**(float10 **)&pVVar5->n1;
          }
          FUN_00402668(*(int *)&pVVar5->n1);
          break;
        case 9:
          if (*(char *)(param_2 + 0x18) != '\0') {
            pfVar2 = *(float **)&pVVar5->n1;
            *(float *)pdVar1 = *pfVar2;
            *(float *)((int)pdVar1 + 4) = pfVar2[1];
            *(undefined2 *)(pdVar1 + 1) = *(undefined2 *)(pfVar2 + 2);
          }
          FUN_00402668(*(int *)&pVVar5->n1);
          break;
        case 10:
          if (*(char *)(param_2 + 0x18) != '\0') {
            FUN_004034d4((int *)pdVar1,*(undefined4 **)&pVVar5->n1);
          }
          FUN_00403bcc(pVVar5,(char *)(DelphiKnownData_00401068 + 0x14));
          break;
        case 0x12:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(undefined1 *)pdVar1 = *(undefined1 *)&pVVar5->n1;
          }
          break;
        case 0x19:
          if (*(char *)(param_2 + 0x18) != '\0') {
            *(float *)pdVar1 = *(float *)&pVVar5->n1;
          }
        }
        puVar4 = puVar4 + 3;
        pVVar5 = (VARIANTARG *)((int)&pVVar5->n1 + *(int *)(param_2 + 0xc));
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_00402668(*(int *)(param_2 + 0x14));
  }
  FUN_00402668(param_2);
  return;
}


