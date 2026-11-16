
/* ==== FUN_500194e0 @ 500194e0 ==== 
 * signature: undefined4 __stdcall FUN_500194e0(int param_1)
 * body: 500194e0-500195be
 */

undefined4 FUN_500194e0(int param_1)

{
  float *pfVar1;
  uint uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e760);
  if (uVar2 == 0) {
    iVar5 = *(int *)(local_4 + 0xc4);
    puVar3 = *(undefined4 **)(local_4 + 0xcc);
    if (0 < iVar5) {
      do {
        *puVar3 = 0;
        iVar5 = iVar5 + -1;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3 = puVar3 + 3;
      } while (iVar5 != 0);
    }
    iVar5 = *(int *)(local_4 + 0xb8);
    pfVar4 = *(float **)(local_4 + 0xc0);
    if (0 < iVar5) {
      do {
        iVar6 = 0;
        if (0 < (int)pfVar4[6]) {
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 4;
            iVar6 = iVar6 + 1;
            pfVar1 = *(float **)((int)pfVar4[9] + -4 + iVar7);
            *pfVar1 = *pfVar4 + *pfVar1;
            pfVar1[1] = pfVar4[1] + pfVar1[1];
            pfVar1[2] = pfVar4[2] + pfVar1[2];
          } while (iVar6 < (int)pfVar4[6]);
        }
        iVar5 = iVar5 + -1;
        pfVar4 = pfVar4 + 0x16;
      } while (iVar5 != 0);
    }
    iVar5 = 0;
    pfVar4 = *(float **)(local_4 + 0xcc);
    if (0 < *(int *)(local_4 + 0xc4)) {
      do {
        iVar5 = iVar5 + 1;
        FUN_500129f0(pfVar4);
        pfVar4 = pfVar4 + 3;
      } while (iVar5 < *(int *)(local_4 + 0xc4));
    }
    return 0;
  }
  return DAT_50051afc;
}


