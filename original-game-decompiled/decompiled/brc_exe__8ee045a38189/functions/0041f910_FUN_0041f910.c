
/* ==== FUN_0041f910 @ 0041f910 ==== 
 * signature: undefined __stdcall FUN_0041f910(int * param_1)
 * body: 0041f910-0041f9b4
 */

void FUN_0041f910(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  if (0 < (int)(param_1[0x33] - param_1[0x32] & 0xfffffff8U)) {
    do {
      piVar4 = (int *)FUN_0040edf0(param_1 + 0x31,iVar5);
      piVar6 = *(int **)*piVar4;
      fVar1 = *(float *)(piVar6[2] + 8);
      fVar2 = *(float *)(piVar6[2] + 0xc);
      if (piVar6 != (int *)*piVar4) {
        do {
          piVar3 = (int *)piVar6[2];
          (**(code **)(*piVar3 + 0xc))((float)piVar3[2] - fVar1,(float)piVar3[3] - fVar2,piVar3[4]);
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)*piVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[0x33] - param_1[0x32] >> 3);
  }
  (**(code **)(*param_1 + 4))(0,0,param_1[3]);
  return;
}


