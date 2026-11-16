
/* ==== FUN_52222290 @ 52222290 ==== 
 * signature: int __cdecl FUN_52222290(int param_1, int * param_2)
 * body: 52222290-52222318
 */

int __cdecl FUN_52222290(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_52222320();
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 0x94);
    if ((piVar1 != (int *)0x0) && ((int *)*piVar1 == param_2)) {
      *piVar1 = 0;
    }
    piVar1 = (int *)*param_2;
    iVar2 = 0;
    piVar3 = piVar1;
    if (0 < piVar1[0x11]) {
      do {
        iVar2 = iVar2 + 1;
        RLDDIDestroyPixmap(*piVar3);
        piVar3 = piVar3 + 1;
      } while (iVar2 < piVar1[0x11]);
    }
    (*RLDDIFree)(piVar1);
    if (param_2[2] != 0) {
      *(int *)(param_2[2] + 4) = param_2[1];
    }
    *(int *)param_2[1] = param_2[2];
    param_2[2] = 0;
    param_2[1] = 0;
    (*RLDDIFree)(param_2);
    iVar2 = 0;
  }
  return iVar2;
}


