
/* ==== FUN_00418960 @ 00418960 ==== 
 * signature: undefined __register FUN_00418960(int * param_1, int param_2, undefined4 param_3, char param_4, char param_5)
 * body: 00418960-00418a4e
 */

void FUN_00418960(int *param_1,int param_2,undefined4 param_3,char param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_10;
  int *local_c;
  
  local_c = (int *)0x0;
  pcStack_24 = (code *)0x418981;
  piVar1 = (int *)FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_00402c84(param_1,piVar1,extraout_ECX);
  if (0 < piVar1[2]) {
    local_10 = FUN_0040b99c((int)piVar1,param_2);
    iVar4 = local_10;
    if (local_10 == -1) {
      if ((char)param_3 == '\0') {
        local_10 = 0;
        iVar4 = local_10;
      }
      else {
        local_10 = piVar1[2] + -1;
        iVar4 = local_10;
      }
    }
    do {
      if ((char)param_3 == '\0') {
        if (iVar4 == 0) {
          iVar4 = piVar1[2];
        }
        iVar4 = iVar4 + -1;
      }
      else {
        iVar4 = iVar4 + 1;
        if (iVar4 == piVar1[2]) {
          iVar4 = 0;
        }
      }
      piVar2 = (int *)FUN_0040b954(piVar1,iVar4);
      uVar3 = FUN_00418624(piVar2);
      if ((((char)uVar3 != '\0') && ((param_5 == '\0' || ((char)piVar2[0x31] != '\0')))) &&
         ((param_4 == '\0' || (param_1 == (int *)piVar2[8])))) {
        local_c = piVar2;
      }
    } while ((local_c == (int *)0x0) && (iVar4 != local_10));
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00418a56;
  pcStack_28 = (code *)0x418a4e;
  (**(code **)(*piVar1 + -4))(piVar1,1);
  return;
}


