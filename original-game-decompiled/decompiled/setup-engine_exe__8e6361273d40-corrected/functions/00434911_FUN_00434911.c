
/* ==== FUN_00434911 @ 00434911 ==== 
 * signature: undefined4 __register FUN_00434911(int * param_1, undefined4 param_2)
 * body: 00434911-00434913
 */

undefined4 FUN_00434911(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined3 uVar3;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iStack_2c;
  int iStack_28;
  uint uStack_18;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  piStack_10 = param_1;
  uStack_c = param_2;
  (**(code **)(*param_1 + 0x10))();
  uStack_8 = 0;
  uVar4 = 0;
  bVar1 = FUN_00433744(&iStack_2c,0x1c,extraout_ECX,(int)&stack0xfffffffc);
  uVar3 = (undefined3)((uint)extraout_EDX >> 8);
  if (bVar1) {
    if (iStack_2c == 0x53504649) {
      if ((iStack_28 < 0x17) && (0xb < iStack_28)) {
        uVar2 = FUN_00433d54(iStack_28,extraout_EDX,puVar5,&stack0xfffffffc);
        if ((char)uVar2 == '\0') {
          (**(code **)(*piStack_10 + 0x10))();
        }
        else {
          uVar2 = FUN_004342fc(uVar2,extraout_EDX_00,puVar6,&stack0xfffffffc);
          if ((char)uVar2 == '\0') {
            (**(code **)(*piStack_10 + 0x10))();
          }
          else {
            uVar2 = FUN_0043475c(uVar2,extraout_EDX_01,puVar7,(int)&stack0xfffffffc);
            if ((char)uVar2 == '\0') {
              (**(code **)(*piStack_10 + 0x10))(piStack_10,*piStack_10,puVar8);
            }
            else if ((uStack_18 < *(uint *)(piStack_10[0xc] + 0xc)) || (uStack_18 == 0xffffffff)) {
              piStack_10[0x10] = uStack_18;
              *(undefined1 *)(piStack_10 + 0x11) = 1;
              uVar4 = 1;
            }
            else {
              FUN_00434a3c(piStack_10,CONCAT31((int3)(*(uint *)(piStack_10[0xc] + 0xc) >> 8),7));
              (**(code **)(*piStack_10 + 0x10))();
            }
          }
        }
      }
      else {
        FUN_00434a3c(piStack_10,CONCAT31(uVar3,4));
      }
    }
    else {
      FUN_00434a3c(piStack_10,CONCAT31(uVar3,4));
    }
  }
  else {
    FUN_00434a3c(piStack_10,CONCAT31(uVar3,4));
  }
  return uVar4;
}


