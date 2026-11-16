
/* ==== FUN_50021d60 @ 50021d60 ==== 
 * signature: undefined __cdecl FUN_50021d60(float * param_1)
 * body: 50021d60-50021e96
 */

void __cdecl FUN_50021d60(float *param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = param_1[6];
  piVar3 = (int *)param_1[8];
  if (2 < (int)fVar2) {
    *(undefined2 *)((int)param_1 + 0x2a) = 1;
    iVar4 = 0;
    if (2 < (int)fVar2) {
      do {
        local_c = *(float *)piVar3[1] - *(float *)*piVar3;
        local_8 = *(float *)(piVar3[1] + 4) - *(float *)(*piVar3 + 4);
        local_4 = *(float *)(piVar3[1] + 8) - *(float *)(*piVar3 + 8);
        local_18 = *(float *)piVar3[2] - *(float *)*piVar3;
        local_14 = *(float *)(piVar3[2] + 4) - *(float *)(*piVar3 + 4);
        local_10 = *(float *)(piVar3[2] + 8) - *(float *)(*piVar3 + 8);
        FUN_50012b60(&local_30,&local_c,&local_18);
        FUN_500129f0(&local_30);
        if ((iVar4 != 0) &&
           (0.01 < SQRT((local_30 - local_24) * (local_30 - local_24) +
                        (local_28 - local_1c) * (local_28 - local_1c) +
                        (local_2c - local_20) * (local_2c - local_20)))) {
          *(undefined2 *)((int)param_1 + 0x2a) = 0;
        }
        local_24 = local_30;
        local_20 = local_2c;
        piVar3 = piVar3 + 1;
        local_1c = local_28;
        iVar1 = iVar4 + 3;
        iVar4 = iVar4 + 1;
      } while (iVar1 < (int)fVar2);
    }
    *param_1 = local_24;
    param_1[1] = local_20;
    param_1[2] = local_1c;
  }
  return;
}


