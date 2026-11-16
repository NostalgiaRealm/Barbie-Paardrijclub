
/* ==== FUN_5003bff0 @ 5003bff0 ==== 
 * signature: uint __stdcall FUN_5003bff0(int param_1, int param_2, int param_3)
 * body: 5003bff0-5003c0b8
 */

uint FUN_5003bff0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  iVar3 = 0;
  piVar4 = *(int **)(local_4 + 0x270);
  iVar1 = *(int *)(local_4 + 0x26c);
  if (0 < iVar1) {
    do {
      if ((*piVar4 == param_2) && (piVar4[1] == param_3)) {
        iVar3 = iVar3 + 1;
        if (iVar3 < iVar1) {
          do {
            iVar3 = iVar3 + 1;
            *piVar4 = piVar4[4];
            piVar4[1] = piVar4[5];
            piVar4[2] = piVar4[6];
            piVar4[3] = piVar4[7];
            piVar4 = piVar4 + 4;
          } while (iVar3 < *(int *)(local_4 + 0x26c));
        }
        *(int *)(local_4 + 0x26c) = *(int *)(local_4 + 0x26c) + -1;
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar3 < iVar1);
  }
  uVar2 = FUN_500134b0(0x88760311);
  return uVar2;
}


