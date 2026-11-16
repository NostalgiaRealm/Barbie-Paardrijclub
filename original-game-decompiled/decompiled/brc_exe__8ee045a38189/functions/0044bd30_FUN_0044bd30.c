
/* ==== FUN_0044bd30 @ 0044bd30 ==== 
 * signature: undefined __thiscall FUN_0044bd30(void * this, int param_1, int * param_2)
 * body: 0044bd30-0044be4f
 */

void __thiscall FUN_0044bd30(void *this,int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_1 < -299) {
    if (param_1 == -300) {
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x307,&DAT_008098d4,
                   s_log_txt_00801900,&DAT_00801908);
      return;
    }
  }
  else {
    switch(param_1) {
    case -0x6c:
      FUN_0044bee0(this,param_2);
      return;
    case -0x69:
      if (*(int **)((int)this + 0xec) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xec) + 0x70))(param_2);
      }
      break;
    case -0x68:
      if (*(int **)((int)this + 0xec) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xec) + 0x6c))(param_2);
        return;
      }
      break;
    case -0x67:
      piVar1 = *(int **)((int)this + 0xec);
      if (piVar1 != (int *)0x0) {
        if (*param_2 == 2) {
          (**(code **)(*piVar1 + 0x60))(param_2);
          return;
        }
        if (*param_2 == 4) {
          (**(code **)(*piVar1 + 0x68))(param_2);
          return;
        }
      }
      break;
    case -0x66:
      piVar1 = *(int **)((int)this + 0xec);
      if (piVar1 != (int *)0x0) {
        if (*param_2 == 1) {
          (**(code **)(*piVar1 + 0x5c))(param_2);
          return;
        }
        if (*param_2 == 3) {
          (**(code **)(*piVar1 + 100))(param_2);
          return;
        }
      }
      break;
    case -0x65:
      if ((*param_2 == 7) && (*(int *)((int)this + 0x3c) != 0)) {
        FUN_0044b320((int)this);
        return;
      }
      break;
    case -100:
      if (*(int **)((int)this + 0xec) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xec) + 0x50))();
        return;
      }
    }
  }
  return;
}


