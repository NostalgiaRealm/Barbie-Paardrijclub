
/* ==== FUN_5000fcb0 @ 5000fcb0 ==== 
 * signature: uint __cdecl FUN_5000fcb0(int param_1, int * * * param_2)
 * body: 5000fcb0-5000fdcf
 */

uint __cdecl FUN_5000fcb0(int param_1,int ***param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int ***pppiVar5;
  
  piVar1 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((piVar1[0xf] == 0) &&
       (iVar2 = (*(code *)(*param_2[0x7a])[6])(param_2[0x7a],piVar1 + 0xf,0), iVar2 < 0)) {
      uVar4 = FUN_500134b0(0x88760315);
      return uVar4;
    }
    pppiVar5 = (int ***)0x0;
    if (*(int *)(param_1 + 0x28) == 0) {
      pppiVar5 = (int ***)piVar1[0xc];
    }
    iVar2 = FUN_50027a80(param_2,(int *)piVar1[0xf],piVar1[9],piVar1[10],pppiVar5);
    if (iVar2 != 0) {
      return DAT_50051afc;
    }
    iVar2 = *piVar1;
    if (-1 < iVar2) {
      if ((int ***)piVar1[0xc] == (int ***)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = 0;
      }
      else {
        piVar3 = FUN_50026570(param_2,(int ***)piVar1[0xc]);
        *(int **)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = piVar3;
      }
    }
    if ((piVar1[0x15] == 0) &&
       (iVar2 = (**(code **)(*(int *)piVar1[0xf] + 0x18))
                          ((int *)piVar1[0xf],param_2[0x7b],piVar1 + 0x15), iVar2 < 0)) break;
    if (piVar1[10] != 0) {
      piVar1[0xb] = *(int *)(piVar1[10] + 0x14);
    }
    piVar1 = (int *)piVar1[0x10];
  }
  uVar4 = FUN_500134b0(0x88760315);
  return uVar4;
}


