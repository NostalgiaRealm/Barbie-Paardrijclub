
/* ==== FUN_0043beb4 @ 0043beb4 ==== 
 * signature: bool __register FUN_0043beb4(int * param_1, int param_2, uint param_3)
 * body: 0043beb4-0043c094
 */

bool FUN_0043beb4(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  uint uVar7;
  bool local_1c;
  
  if ((char)param_1[0x11] == '\0') {
    local_1c = false;
  }
  else if (param_3 < *(uint *)(param_1[0xc] + 0xc)) {
    iVar1 = TObject_ClassType(*(undefined4 **)(*(int *)(param_1[0xc] + 4) + param_3 * 4));
    if (iVar1 == 0x43146c) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),9));
      local_1c = false;
    }
    else {
      if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0xc), -1 < iVar1 + -1)) {
        uVar7 = 0;
        do {
          piVar2 = (int *)FUN_00431250(param_2,uVar7);
          if (piVar2 == (int *)0x0) {
            return false;
          }
          iVar3 = FUN_0043c098((int)param_1,'\r',extraout_ECX);
          piVar4 = FUN_00444e78(param_1[0xf],iVar3);
          if (*(char *)(*piVar2 + 0xc) == '\r') {
            piVar4[2] = piVar2[2];
            piVar4[1] = piVar2[1];
          }
          else {
            piVar4[2] = *piVar2;
            piVar4[1] = (int)(piVar2 + 1);
          }
          uVar7 = uVar7 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      uVar7 = *(uint *)(param_1[0xf] + 0xc);
      piVar2 = FUN_00444e78(param_1[0xf],param_1[4]);
      piVar2[1] = 0;
      piVar2[2] = param_1[0x15];
      piVar2[3] = param_1[0x16];
      iVar1 = param_1[0x12];
      param_1[0x16] = *(int *)(param_1[0xf] + 0xc) + -1;
      iVar3 = *(int *)(*(int *)(param_1[0xc] + 4) + param_3 * 4);
      param_1[0x12] = iVar3;
      param_1[0x13] = *(int *)(iVar3 + 8);
      param_1[0x14] = *(int *)(param_1[0x12] + 0xc);
      param_1[0x15] = 0;
      iVar3 = param_1[0x11];
      *(undefined1 *)(param_1 + 0x11) = 3;
      local_1c = FUN_0043c484(param_1);
      if (((uVar7 < *(uint *)(param_1[0xf] + 0xc)) &&
          (piVar2 = (int *)FUN_00444d98(param_1[0xf],uVar7), piVar2 != (int *)0x0)) &&
         (*piVar2 == param_1[4])) {
        iVar5 = *(int *)(param_1[0xf] + 0xc) + -1;
        iVar6 = (uVar7 + 1) - iVar5;
        if (iVar6 == 0 || (int)(uVar7 + 1) < iVar5) {
          iVar6 = iVar6 + -1;
          do {
            FUN_00444e20(param_1[0xf]);
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0);
        }
        param_1[0x15] = piVar2[2];
        param_1[0x16] = piVar2[3];
        FUN_00444e20(param_1[0xf]);
      }
      if ((param_2 != 0) && (iVar5 = *(int *)(param_2 + 0xc) + -1, -1 < iVar5)) {
        do {
          if (*(int *)(param_1[0xf] + 0xc) == 0) break;
          FUN_00444e20(param_1[0xf]);
          iVar5 = iVar5 + -1;
        } while (iVar5 != -1);
      }
      *(char *)(param_1 + 0x11) = (char)iVar3;
      param_1[0x12] = iVar1;
      if (iVar1 != 0) {
        param_1[0x13] = *(int *)(iVar1 + 8);
        param_1[0x14] = *(int *)(param_1[0x12] + 0xc);
      }
    }
  }
  else {
    FUN_00434a3c(param_1,CONCAT31((int3)((uint)param_2 >> 8),9));
    local_1c = false;
  }
  return local_1c;
}


