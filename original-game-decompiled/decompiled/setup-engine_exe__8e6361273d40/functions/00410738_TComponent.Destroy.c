
/* ==== TComponent.Destroy @ 00410738 ==== 
 * signature: int * __register TComponent.Destroy(int * param_1, char param_2)
 * body: 00410738-004107a8
 * note: Independently verified entry; input bytes unchanged. Evidence: TComponent.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComponent.Destroy */

int * TComponent_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[5] != 0) {
    iVar2 = *(int *)(param_1[5] + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040b954((undefined4 *)param_1[5],iVar3);
        (**(code **)(*piVar1 + 0x10))(piVar1,param_1,1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    TObject_Free((int *)param_1[5]);
    param_1[5] = 0;
  }
  FUN_00410940((int)param_1);
  FUN_00410914((int)param_1);
  if ((int *)param_1[1] != (int *)0x0) {
    FUN_004108d4((int *)param_1[1],(int)param_1);
  }
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


