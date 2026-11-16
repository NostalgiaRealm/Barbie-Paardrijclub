
void __thiscall FUN_00416070(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  void *unaff_ESI;
  void *unaff_EDI;
  char *pcVar4;
  void *local_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007ea456;
  local_c = ExceptionList;
  switch(*(undefined4 *)(*(int *)(param_1 + 8) + 0x11c)) {
  case 33000:
    if (*(int *)((int)this + 0x1c) == 1) {
      if ((*(int *)(*(int *)((int)this + 0xb4) + 0x48) == 0) ||
         (*(int *)(*(int *)((int)this + 0xb8) + 0x48) == 0)) {
        ExceptionList = &local_c;
        piVar3 = FUN_0041d020(*(void **)((int)this + 8),s_trash_bg_00802710,(char *)0x0);
        *(int **)((int)this + 0x118) = piVar3;
        piVar3 = FUN_0041d020(*(void **)((int)this + 8),s_exitBorderIn_00802700,(char *)0x0);
        *(int **)((int)this + 0x11c) = piVar3;
        *(undefined2 *)(piVar3 + 0x21) = 0;
        this_00 = operator_new(0xd4);
        local_4 = (void *)0x0;
        if (this_00 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00401000(this_00,*(int *)((int)this + 8));
        }
        *(int **)((int)this + 0x120) = piVar3;
        pcVar4 = s_trash_yesbtn_008026f0;
        local_4 = (void *)0xffffffff;
        (**(code **)(*piVar3 + 0xc))(s_trash_yesbtn_008026f0,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x120) + 0xac) + 0x11c) = 0x80ec;
        local_4 = operator_new(0xd4);
        local_c = (void *)0x1;
        if (local_4 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00401000(local_4,*(int *)((int)this + 8));
        }
        *(int **)((int)this + 0x124) = piVar3;
        local_c = (void *)0xffffffff;
        (**(code **)(*piVar3 + 0xc))(s_trash_nobtn_008026e4,0);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x124) + 0xac) + 0x11c) = 0x80eb;
        ExceptionList = pcVar4;
        return;
      }
      if (true) {
        ExceptionList = &local_c;
        FUN_0044c2a0(*(void **)(*(int *)((int)this + 8) + 0x1b8),&DAT_0080271c,-1,0,0,1,0,0x70,
                     0xffff,0,0);
        ExceptionList = local_c;
        return;
      }
    }
    break;
  case 0x80e9:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0xb8) + 0x30))(1);
    if (*(int *)((int)this + *(int *)((int)this + 0x24) * 4 + 0xe4) != 0) {
      piVar3 = *(int **)((int)this + 0xb4);
      if (piVar3[0x12] != 0) {
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
      }
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x24) + 1;
      ExceptionList = local_c;
      return;
    }
    break;
  case 0x80ea:
    if (*(int *)((int)this + 0x1c) == 0) {
      piVar3 = *(int **)((int)this + 0xb8);
      ExceptionList = &local_c;
      if (piVar3[0x12] != 0) {
        ExceptionList = &local_c;
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
      }
      if ((&PTR_s_db0435_00802484)[*(int *)(*(int *)((int)this + 0x44) + 8)] != (char *)0x0) {
        FUN_0041d190(*(void **)((int)this + 8),
                     (&PTR_s_db0435_00802484)[*(int *)(*(int *)((int)this + 0x44) + 8)]);
        ExceptionList = local_c;
        return;
      }
    }
    else if ((*(int *)((int)this + 0x1c) == 1) &&
            (ExceptionList = &local_c, (**(code **)(**(int **)((int)this + 0xb4) + 0x30))(1),
            *(int *)((int)this + *(int *)((int)this + 0x28) * 4 + 0xe4) != 0)) {
      piVar3 = *(int **)((int)this + 0xb8);
      if (piVar3[0x12] != 0) {
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
      }
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x28) + 1;
      ExceptionList = local_c;
      return;
    }
    break;
  case 0x80eb:
    if (*(int *)((int)this + 0x118) != 0) {
      piVar3 = *(int **)(*(int *)((int)this + 0x118) + 0x100);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)&DAT_008098d4;
      }
      ExceptionList = &local_c;
      FUN_00446c80(piVar3);
      piVar3 = *(int **)(*(int *)((int)this + 0x11c) + 0x100);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar3);
      if (*(int **)((int)this + 0x120) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x120) + 4))(1);
      }
      if (*(int **)((int)this + 0x124) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x124) + 4))(1);
      }
      *(undefined4 *)((int)this + 0x118) = 0;
      ExceptionList = local_c;
      return;
    }
    break;
  case 0x80ec:
    if (*(int *)((int)this + 0x118) != 0) {
      piVar3 = *(int **)(*(int *)((int)this + 0x118) + 0x100);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)&DAT_008098d4;
      }
      ExceptionList = &local_c;
      FUN_00446c80(piVar3);
      piVar3 = *(int **)(*(int *)((int)this + 0x11c) + 0x100);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar3);
      if (*(int **)((int)this + 0x120) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x120) + 4))(1);
      }
      if (*(int **)((int)this + 0x124) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x124) + 4))(1);
      }
      *(undefined4 *)((int)this + 0x118) = 0;
      if (*(int *)(*(int *)((int)this + 0xb4) + 0x48) != 0) {
        if (*(int *)(*(int *)((int)this + 0xb8) + 0x48) == 0) {
          piVar3 = *(int **)((int)this + *(int *)((int)this + 0x28) * 4 + 0xe4);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x30))(1);
            puVar1 = *(undefined4 **)((int)this + *(int *)((int)this + 0x28) * 4 + 0xe4);
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)(1);
            }
            iVar2 = *(int *)((int)this + *(int *)((int)this + 0x28) * 4 + 0xbc);
            if (iVar2 != 0) {
              (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2))(1);
            }
            *(undefined4 *)((int)this + *(int *)((int)this + 0x28) * 4 + 0xe4) = 0;
            *(undefined4 *)((int)this + *(int *)((int)this + 0x28) * 4 + 0xbc) = 0;
            FUN_00404430();
            if (true) {
              FUN_0044c2a0(*(void **)(*(int *)((int)this + 8) + 0x1b8),s_trash_008026dc,-1,0,0,1,0,
                           0x70,0xffff,0,0);
            }
          }
          (**(code **)(**(int **)((int)this + 0xb8) + 0x30))(1);
        }
        *(undefined4 *)((int)this + 0x14) = 0;
        ExceptionList = local_c;
        return;
      }
      piVar3 = *(int **)((int)this + *(int *)((int)this + 0x24) * 4 + 0xe4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x30))(1);
        puVar1 = *(undefined4 **)((int)this + *(int *)((int)this + 0x24) * 4 + 0xe4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        iVar2 = *(int *)((int)this + *(int *)((int)this + 0x24) * 4 + 0xbc);
        if (iVar2 != 0) {
          (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2))(1);
        }
        *(undefined4 *)((int)this + *(int *)((int)this + 0x24) * 4 + 0xe4) = 0;
        *(undefined4 *)((int)this + *(int *)((int)this + 0x24) * 4 + 0xbc) = 0;
        FUN_00404430();
        if (true) {
          FUN_0044c2a0(*(void **)(*(int *)((int)this + 8) + 0x1b8),s_trash_008026dc,-1,0,0,1,0,0x70,
                       0xffff,0,0);
        }
      }
      (**(code **)(**(int **)((int)this + 0xb4) + 0x30))(1);
      *(undefined4 *)((int)this + 0x14) = 0;
      ExceptionList = unaff_ESI;
      return;
    }
    break;
  case 0x80ed:
    ExceptionList = &local_c;
    if (true) {
      ExceptionList = &local_c;
      FUN_0044c2a0(*(void **)(*(int *)((int)this + 8) + 0x1b8),s_select_00802724,-1,0,0,1,0,0x70,
                   0xffff,0,0);
    }
    (**(code **)(**(int **)(*(int *)((int)this + 8) + 0x1b8) + 0x44))("finalpayoff",1);
    ExceptionList = unaff_EDI;
    return;
  default:
    ExceptionList = &local_c;
    FUN_0041c290(*(void **)((int)this + 8),param_1);
  }
  ExceptionList = local_c;
  return;
}
