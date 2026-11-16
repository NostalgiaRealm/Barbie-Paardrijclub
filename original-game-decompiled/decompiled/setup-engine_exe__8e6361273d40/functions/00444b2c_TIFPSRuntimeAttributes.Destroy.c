
/* ==== TIFPSRuntimeAttributes.Destroy @ 00444b2c ==== 
 * signature: int * __register TIFPSRuntimeAttributes.Destroy(int * param_1, char param_2)
 * body: 00444b2c-00444b75
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSRuntimeAttributes.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSRuntimeAttributes.Destroy */

int * TIFPSRuntimeAttributes_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1[1] + 0xc) - 1;
  if (-1 < (int)uVar2) {
    do {
      piVar1 = (int *)FUN_00431250(param_1[1],uVar2);
      TObject_Free(piVar1);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  TObject_Free((int *)param_1[1]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


