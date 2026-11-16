
/* ==== FUN_0041d870 @ 0041d870 ==== 
 * signature: undefined4 __thiscall FUN_0041d870(void * this, int * param_1, int * param_2)
 * body: 0041d870-0041da52
 */

undefined4 __thiscall FUN_0041d870(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    uStack_24 = *(undefined4 *)((int)this + 0x94);
    iStack_28 = 0x41d8a3;
    (**(code **)(*param_2 + 0x60))();
    uStack_30 = *(undefined4 *)((int)this + 0x94);
    iStack_34 = 0x41d8bb;
    iStack_2c = unaff_ESI;
    iStack_28 = unaff_EBX;
    uVar1 = (**(code **)(*param_1 + 0x70))();
    if ((short)uVar1 == 0) {
      iStack_3c = *(int *)((int)this + 0x94);
      uStack_38 = uStack_24;
      iStack_40 = 0x41d8dc;
      iStack_34 = unaff_ESI;
      uVar1 = (**(code **)(*param_1 + 0x70))();
      if ((short)uVar1 == 0) {
        iStack_48 = *(int *)((int)this + 0x94);
        iStack_40 = iStack_2c;
        iStack_44 = iStack_28;
        uStack_4c = 0x41d8fd;
        uVar1 = (**(code **)(*param_1 + 0x70))();
        if ((short)uVar1 == 0) {
          uStack_54 = *(undefined4 *)((int)this + 0x94);
          uStack_4c = uStack_30;
          iStack_50 = iStack_34;
          uVar1 = (**(code **)(*param_1 + 0x70))();
          if ((short)uVar1 == 0) {
            iVar2 = (iStack_3c + iStack_44) / 2;
            uVar1 = (**(code **)(*param_1 + 0x70))
                              (*(undefined4 *)((int)this + 0x94),(iStack_40 + iStack_48) / 2,iVar2);
            if ((short)uVar1 == 0) {
              uVar7 = *(undefined4 *)((int)this + 0x94);
              (**(code **)(*param_1 + 0x60))(uVar7,&uStack_54);
              uVar6 = *(undefined4 *)((int)this + 0x94);
              iVar5 = iVar2;
              uVar1 = (**(code **)(*param_2 + 0x70))(uVar6,iVar2,unaff_EBP);
              if ((short)uVar1 == 0) {
                iVar4 = *(int *)((int)this + 0x94);
                uVar1 = (**(code **)(*param_2 + 0x70))(iVar4,uVar7,iVar5);
                if ((short)uVar1 == 0) {
                  iVar3 = *(int *)((int)this + 0x94);
                  uVar1 = (**(code **)(*param_2 + 0x70))(iVar3,unaff_EBP,iVar2);
                  if ((short)uVar1 == 0) {
                    uVar1 = (**(code **)(*param_2 + 0x70))
                                      (*(undefined4 *)((int)this + 0x94),iVar5,uVar6);
                    if ((short)uVar1 == 0) {
                      uVar1 = (**(code **)(*param_1 + 0x70))
                                        (*(undefined4 *)((int)this + 0x94),(iVar2 + iVar3) / 2,
                                         (iVar4 + unaff_EBP) / 2);
                      if ((short)uVar1 == 0) goto LAB_0041da47;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return CONCAT22((short)(uVar1 >> 0x10),1);
  }
  uStack_24 = 0x41da39;
  OutputDebugStringA(&DAT_008002d0);
  uStack_24 = 0x41da40;
  OutputDebugStringA(s_GetCollision_was_passed_a_NULL_A_00802c90);
  uStack_24 = 0x41da47;
  OutputDebugStringA(&DAT_008002d0);
  uVar1 = extraout_EAX;
LAB_0041da47:
  return uVar1 & 0xffff0000;
}


