
/* ==== FUN_50035ff0 @ 50035ff0 ==== 
 * signature: uint __stdcall FUN_50035ff0(int param_1, int param_2, int param_3)
 * body: 50035ff0-50036096
 */

uint FUN_50035ff0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  iVar3 = 0;
  piVar4 = *(int **)(local_4 + 0x20);
  iVar1 = *(int *)(local_4 + 0x1c);
  if (0 < iVar1) {
    do {
      if ((*piVar4 == param_2) && (piVar4[1] == param_3)) {
        iVar3 = iVar3 + 1;
        if (iVar3 < iVar1) {
          do {
            *piVar4 = piVar4[2];
            piVar4[1] = piVar4[3];
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 2;
          } while (iVar3 < *(int *)(local_4 + 0x1c));
        }
        *(int *)(local_4 + 0x1c) = *(int *)(local_4 + 0x1c) + -1;
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 < iVar1);
  }
  uVar2 = FUN_500134b0(0x88760311);
  return uVar2;
}


