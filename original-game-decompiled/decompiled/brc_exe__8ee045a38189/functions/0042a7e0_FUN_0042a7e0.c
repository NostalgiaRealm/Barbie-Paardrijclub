
/* ==== FUN_0042a7e0 @ 0042a7e0 ==== 
 * signature: undefined __thiscall FUN_0042a7e0(void * this, int param_1, int * param_2)
 * body: 0042a7e0-0042ab85
 */

void __thiscall FUN_0042a7e0(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void **ppvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  char *lpOutputString;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb131;
  local_c = ExceptionList;
  if (param_1 == -0x67) {
    ppvVar3 = &local_c;
    if (*(short *)((int)this + 0x228) != 0) {
      *(undefined2 *)((int)this + 0x228) = 0;
      return;
    }
  }
  else if (param_1 < 0x3844) {
    if (param_1 == 0x3843) {
      ExceptionList = &local_c;
      FUN_0042b970((void *)((int)this + -0x18));
      ppvVar3 = ExceptionList;
    }
    else if (param_1 < 0x32cb) {
      if (param_1 == 0x32ca) {
        ppvVar3 = &local_c;
        if ((*(int **)((int)this + 0x1a0))[0xa0] != 4) {
          ExceptionList = &local_c;
          (**(code **)(**(int **)((int)this + 0x1a0) + 0x44))("tackroom",1);
          ppvVar3 = ExceptionList;
        }
      }
      else if (param_1 == -0x66) {
        ppvVar3 = &local_c;
        if (*param_2 == 1) {
          iVar1 = *(int *)((int)this + 0x7c);
          ExceptionList = &local_c;
          (**(code **)(*DAT_0080a48c + 8))(&local_24,&local_20);
          if (*(short *)((int)this + 0xe2) == 0) {
            uStack_1c = *(undefined4 *)(iVar1 + 0xac);
            uStack_18 = *(undefined4 *)(iVar1 + 0xb0);
            uStack_14 = *(undefined4 *)(iVar1 + 0xb4);
            uStack_10 = *(undefined4 *)(iVar1 + 0xb8);
          }
          lVar6 = __ftol();
          local_24 = (undefined4)lVar6;
          lVar7 = __ftol();
          local_20 = (undefined4)lVar7;
          ppvVar3 = ExceptionList;
          if ((((*(int *)((int)this + 0x238) != 0) && (*(int *)((int)this + 0x240) == 0)) &&
              (0xf0 < (short)lVar6)) &&
             ((((short)lVar6 < 0x189 && (0x16b < (short)lVar7)) && ((short)lVar7 < 0x18a)))) {
            *(undefined4 *)((int)this + 0x238) = 1;
            piVar2 = *(int **)((int)this + 0x1e8);
            if (piVar2[0x12] != 0) {
              piVar2[0x12] = 1;
              (**(code **)(*piVar2 + 0x30))(0);
            }
            *(undefined4 *)(*(int *)((int)this + 0x1e8) + 0x11c) = 0x3844;
            if (*(int *)((int)this + 0x1d8) == 0) {
              pvVar4 = operator_new(200);
              uStack_4 = 0;
              if (pvVar4 == (void *)0x0) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                puVar5 = FUN_0040ebd0(pvVar4,(int)this + -0x18,0);
              }
              uStack_4 = 0xffffffff;
              *(undefined4 **)((int)this + 0x1d8) = puVar5;
              pvVar4 = operator_new(200);
              uStack_4 = 1;
              if (pvVar4 == (void *)0x0) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                puVar5 = FUN_0040ebd0(pvVar4,(int)this + -0x18,0);
              }
              uStack_4 = 0xffffffff;
              *(undefined4 **)((int)this + 0x1dc) = puVar5;
              pvVar4 = operator_new(200);
              uStack_4 = 2;
              if (pvVar4 == (void *)0x0) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                puVar5 = FUN_0040ebd0(pvVar4,(int)this + -0x18,0);
              }
              *(undefined4 **)((int)this + 0x1e0) = puVar5;
              uStack_4 = 0xffffffff;
              (**(code **)(**(int **)((int)this + 0x1d8) + 0xc))(s_buttonleft_00803e80,0);
              (**(code **)(**(int **)((int)this + 0x1dc) + 0xc))(s_buttonright_00803e68,0);
              (**(code **)(**(int **)((int)this + 0x1e0) + 0xc))(s_buttonok_00803e74,0);
              *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1d8) + 0xac) + 0x11c) = 0x3845;
              *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1dc) + 0xac) + 0x11c) = 0x3846;
              *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1e0) + 0xac) + 0x11c) = 0x3847;
              *(undefined2 *)(*(int *)(*(int *)((int)this + 0x1e0) + 0xac) + 0x84) = 0;
            }
            FUN_0044c2a0(*(void **)((int)this + 0x1a0),s_bookopen_00801548,-1,0,0,1,0,0x70,0xffff,0,
                         0);
            FUN_0042bab0((void *)((int)this + -0x18));
            ppvVar3 = ExceptionList;
          }
        }
      }
      else {
        ppvVar3 = &local_c;
        if (param_1 == 13000) {
          ExceptionList = &local_c;
          FUN_0042bdc0((int)this + -0x18);
          FUN_0042bf30((int)this + -0x18);
          ppvVar3 = ExceptionList;
        }
      }
    }
    else {
      ppvVar3 = &local_c;
      if (param_1 == 0x3841) {
        ExceptionList = &local_c;
        FUN_0042b830((void *)((int)this + -0x18));
        ppvVar3 = ExceptionList;
      }
    }
  }
  else {
    if (param_1 == 0x3845) {
      lpOutputString = s_Left_button_clicked_00803ed0;
    }
    else if (param_1 == 0x3846) {
      lpOutputString = s_Right_button_clicked_00803ee4;
    }
    else {
      ppvVar3 = &local_c;
      if (param_1 != 0x3847) goto LAB_0042ab65;
      lpOutputString = s_OK_button_clicked_00803efc;
    }
    ExceptionList = &local_c;
    OutputDebugStringA(lpOutputString);
    ppvVar3 = ExceptionList;
  }
LAB_0042ab65:
  ExceptionList = ppvVar3;
  FUN_0041c860(this,param_1,param_2);
  ExceptionList = local_c;
  return;
}


