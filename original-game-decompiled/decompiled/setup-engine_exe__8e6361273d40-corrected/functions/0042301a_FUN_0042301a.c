
/* ==== FUN_0042301a @ 0042301a ==== 
 * signature: undefined __register FUN_0042301a(int * param_1, undefined4 param_2, uint param_3)
 * body: 0042301a-0042301b
 */

void FUN_0042301a(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  uint uStack_8;
  
  if ((*(byte *)((int)param_1 + 0x119) & 8) != 0) {
    param_1[0x4a] = 2;
    return;
  }
  uStack_8 = param_3;
  uVar1 = FUN_004230c4((int)param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (*(char *)((int)param_1 + 0x116) == '\x01') {
      if ((*(byte *)(param_1 + 0x44) & 2) == 0) {
        uStack_8 = (uint)uStack_8._1_3_ << 8;
      }
      else {
        uStack_8 = CONCAT31(uStack_8._1_3_,3);
      }
    }
    else {
      uStack_8 = CONCAT31(uStack_8._1_3_,1);
    }
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
    if (*(short *)((int)param_1 + 0x166) != 0) {
      (*(code *)param_1[0x59])(param_1[0x5a],param_1,&uStack_8);
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    }
    if ((char)uStack_8 != '\0') {
      if (param_1 == *(int **)(DAT_0047e624 + 0x28)) {
        FUN_00424a78();
      }
      else if ((char)uStack_8 == '\x01') {
        FUN_004231cc(param_1,uVar3,uVar2);
      }
      else if ((char)uStack_8 == '\x03') {
        TForm_set_WindowState(param_1,1);
      }
      else {
        FUN_0042341c(param_1);
      }
    }
  }
  return;
}


