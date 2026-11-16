
/* ==== FUN_00467240 @ 00467240 ==== 
 * signature: undefined __fastcall FUN_00467240(int param_1)
 * body: 00467240-00467446
 */

void __fastcall FUN_00467240(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int unaff_EBX;
  float10 fVar6;
  undefined4 *local_20;
  int *local_1c;
  undefined1 local_18 [4];
  float fStack_14;
  undefined1 local_10 [4];
  int iStack_c;
  undefined4 local_8;
  float local_4;
  
  if (((*(short *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (piVar4 = *(int **)(param_1 + 4), fVar5 = local_4, 1 < (uint)piVar4[1])) {
    do {
      local_8 = 1;
      local_20 = *(undefined4 **)*piVar4;
      local_1c = (int *)*local_20;
      do {
        piVar4 = (int *)local_20[2];
        iVar1 = *(int *)(param_1 + 0xc);
        piVar2 = (int *)local_1c[2];
        if (iVar1 == 1) {
          if (*(short *)(param_1 + 10) == 0) {
            fVar6 = (float10)(**(code **)(*piVar4 + 0x84))();
            local_4 = (float)fVar6;
            fVar6 = (float10)(**(code **)(*piVar2 + 0x84))();
            if ((float10)local_4 <= fVar6) goto LAB_004673e9;
            fVar5 = 1.4013e-45;
          }
          else {
            iVar1 = *piVar4;
            (**(code **)(iVar1 + 0x5c))(local_10,local_18);
            iVar3 = *piVar2;
            (**(code **)(iVar3 + 0x5c))(&fStack_14,&local_1c);
            fVar6 = (float10)(**(code **)(iVar1 + 0x84))();
            fStack_14 = (float)(fVar6 + (float10)(int)local_20);
            fVar6 = (float10)(**(code **)(iVar3 + 0x84))();
            if ((float10)local_4 <= fVar6 + (float10)iStack_c) {
LAB_004673b7:
              fVar5 = 0.0;
            }
            else {
              fVar5 = 1.4013e-45;
            }
          }
        }
        else if (iVar1 == 2) {
          if (*(short *)(param_1 + 10) == 0) {
            fVar6 = (float10)(**(code **)(*piVar4 + 0x88))();
            local_4 = (float)fVar6;
            fVar6 = (float10)(**(code **)(*piVar2 + 0x88))();
            if ((float10)local_4 <= fVar6) goto LAB_004673e9;
            fVar5 = 1.4013e-45;
          }
          else {
            iVar1 = *piVar4;
            (**(code **)(iVar1 + 0x5c))(local_10,local_18);
            iVar3 = *piVar2;
            (**(code **)(iVar3 + 0x5c))(&fStack_14,&local_1c);
            fVar6 = (float10)(**(code **)(iVar1 + 0x88))();
            fStack_14 = (float)(fVar6 + (float10)unaff_EBX);
            fVar6 = (float10)(**(code **)(iVar3 + 0x88))();
            if ((float10)local_4 <= fVar6 + (float10)(int)fStack_14) goto LAB_004673b7;
            fVar5 = 1.4013e-45;
          }
        }
        else if (iVar1 == 3) {
          if ((float)piVar4[3] <= (float)piVar2[3]) {
LAB_004673e9:
            fVar5 = 0.0;
          }
          else {
            fVar5 = 1.4013e-45;
          }
        }
        if (SUB42(fVar5,0) != 0) {
          local_8 = 0;
          local_20[2] = piVar2;
          local_1c[2] = (int)piVar4;
          piVar4[0x16] = (int)local_1c;
          piVar2[0x16] = (int)local_20;
        }
        local_20 = (undefined4 *)*local_20;
        local_1c = (int *)*local_1c;
        piVar4 = *(int **)(param_1 + 4);
      } while (local_1c != (int *)*piVar4);
    } while ((short)local_8 == 0);
    *(undefined2 *)(param_1 + 8) = 0;
  }
  return;
}


