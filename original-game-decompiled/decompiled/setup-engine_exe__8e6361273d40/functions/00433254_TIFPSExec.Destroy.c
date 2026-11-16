
/* ==== TIFPSExec.Destroy @ 00433254 ==== 
 * signature: int * __register TIFPSExec.Destroy(int * param_1, char param_2)
 * body: 00433254-00433379
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.Destroy */

int * TIFPSExec_Destroy(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  (**(code **)(*param_1 + 0x10))();
  TObject_Free((int *)param_1[4]);
  TObject_Free((int *)param_1[5]);
  TObject_Free((int *)param_1[6]);
  if ((int *)param_1[0x1a] != (int *)0x0) {
    TObject_Free((int *)param_1[0x1a]);
  }
  iVar3 = *(int *)(param_1[0x18] + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      FUN_00403ca0(*(VARIANTARG **)(*(int *)(param_1[0x18] + 4) + iVar3 * 4),
                   (char *)(DelphiKnownData_004313f8 + 0x574));
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  TObject_Free((int *)param_1[9]);
  TObject_Free((int *)param_1[10]);
  TObject_Free((int *)param_1[0xe]);
  TObject_Free((int *)param_1[0xf]);
  TObject_Free((int *)param_1[0xd]);
  TObject_Free((int *)param_1[0xc]);
  TObject_Free((int *)param_1[0xb]);
  TObject_Free((int *)param_1[0x18]);
  iVar3 = *(int *)(param_1[0x19] + 0xc) + -1;
  if (-1 < iVar3) {
    do {
      iVar1 = *(int *)(*(int *)(param_1[0x19] + 4) + iVar3 * 4);
      if (*(int *)(iVar1 + 0x108) != 0) {
        (**(code **)(iVar1 + 0x108))(param_1,iVar1);
      }
      FUN_00402668(iVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  TObject_Free((int *)param_1[0x19]);
  TObject_Free((int *)param_1[8]);
  uVar4 = *(int *)(param_1[7] + 0xc) - 1;
  if (-1 < (int)uVar4) {
    do {
      piVar2 = (int *)FUN_00431250(param_1[7],uVar4);
      TObject_Free(piVar2);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0xffffffff);
  }
  TObject_Free((int *)param_1[7]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


