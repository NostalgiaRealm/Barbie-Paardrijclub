
/* ==== FUN_58884560 @ 58884560 ==== 
 * signature: float * __cdecl FUN_58884560(int param_1, LPCSTR param_2, int * param_3)
 * body: 58884560-588845d8
 */

float * __cdecl FUN_58884560(int param_1,LPCSTR param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int local_8;
  int local_4;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0xc) == 0x14)) &&
     (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 0)) {
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 == (int *)0x0) {
      FUN_58884ff0(0);
      *param_3 = 0;
      return (float *)0x0;
    }
    *(int *)(iVar1 + 0x38) = piVar2[1];
    pfVar3 = FUN_588845e0(iVar1,param_2,param_3,&local_8,&local_4,(double *)(*piVar2 + piVar2[1]));
    return pfVar3;
  }
  FUN_58884ff0(1);
  return (float *)0x0;
}


