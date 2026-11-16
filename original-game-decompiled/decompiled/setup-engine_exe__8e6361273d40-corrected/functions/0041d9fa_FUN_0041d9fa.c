
/* ==== FUN_0041d9fa @ 0041d9fa ==== 
 * signature: undefined __register FUN_0041d9fa(undefined4 param_1, int * param_2)
 * body: 0041d9fa-0041d9fb
 */

void FUN_0041d9fa(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  uint uStack_58;
  uint uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  ushort uStack_40;
  ushort uStack_3e;
  short sStack_3c;
  short sStack_3a;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint uStack_30;
  short sStack_2c;
  short sStack_2a;
  int iStack_18;
  
  iVar1 = param_2[1];
  (**(code **)*param_2)(param_2,&iStack_48,4);
  uVar2 = (**(code **)(*param_2 + 8))(param_2,0xfffffffc,CONCAT22(extraout_var,1));
  if (iStack_48 == 0xc) {
    (**(code **)*param_2)(param_2,auStack_44,0xc);
    uStack_54 = (uint)uStack_3e;
    uStack_58 = (uint)uStack_40;
    if ((sStack_3c == 1) && (sStack_3a == 1)) {
      uStack_50 = 1;
    }
    else {
      uStack_50 = 0;
    }
    uStack_4f = 2;
    iVar3 = FUN_0041b980(sStack_3a);
    iStack_4c = iVar3 * 3 + iVar1 + 0xc;
  }
  else if (iStack_48 == 0x28) {
    (**(code **)*param_2)(param_2,auStack_38,0x28);
    uStack_54 = uStack_30;
    uStack_58 = uStack_34;
    if ((sStack_2c == 1) && (sStack_2a == 1)) {
      uStack_50 = 1;
    }
    else {
      uStack_50 = 0;
    }
    uStack_4f = 1;
    if (iStack_18 == 0) {
      iStack_18 = FUN_0041b980(sStack_2a);
    }
    iStack_4c = iVar1 + 0x28 + iStack_18 * 4;
  }
  else {
    FUN_0041b814(uVar2,extraout_EDX);
  }
  FUN_0040d104(param_2,0);
  FUN_0041d854(param_1,0,0,iStack_4c,iVar1,uStack_4f,param_2,uStack_50,uStack_54,uStack_58);
  return;
}


