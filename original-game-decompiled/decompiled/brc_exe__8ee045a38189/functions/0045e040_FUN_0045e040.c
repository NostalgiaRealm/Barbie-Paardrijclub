
/* ==== FUN_0045e040 @ 0045e040 ==== 
 * signature: undefined __thiscall FUN_0045e040(void * this, int * param_1, undefined4 * param_2)
 * body: 0045e040-0045e2ef
 */

void __thiscall FUN_0045e040(void *this,int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  ushort uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  tagPAINTSTRUCT local_40;
  
  uVar1 = param_1[1];
  if (uVar1 < 0x1d) {
    if (uVar1 == 0x1c) {
      if (DAT_008253a0 == *param_1) {
        DAT_008253b8 = (ushort)(param_1[2] == 0);
        if (DAT_008253b8 == 0) {
          FUN_004966a0(DAT_0080a504);
          FUN_004966f0(DAT_0080a4fc);
          return;
        }
        bVar3 = FUN_004966d0();
        DAT_0080a504 = CONCAT31(extraout_var,bVar3);
        bVar3 = FUN_00496720();
        DAT_0080a4fc = CONCAT31(extraout_var_00,bVar3);
        FUN_004966a0(0);
        FUN_004966f0(0);
        return;
      }
    }
    else if (uVar1 == 0xf) {
      *param_2 = 7;
      BeginPaint((HWND)*param_1,&local_40);
      EndPaint((HWND)*param_1,&local_40);
      uVar4 = FUN_0047be10();
      if ((((uVar4 & 2) != 0) && (DAT_008253a0 == *param_1)) && (DAT_008253b8 != 0)) {
        *param_2 = 9;
        return;
      }
    }
  }
  else if (uVar1 < 0x202) {
    if (uVar1 != 0x201) {
      if (uVar1 == 0x100) {
        *param_2 = 5;
        *(undefined1 *)(param_2 + 3) = 0;
        param_2[2] = 0;
        FUN_0045e2f0();
        FUN_0045e350((int)param_1,(int)param_2);
      }
      else {
        if (uVar1 == 0x101) {
          *param_2 = 6;
          *(undefined1 *)(param_2 + 3) = 0;
          param_2[2] = 0;
          FUN_0045e2f0();
          FUN_0045e350((int)param_1,(int)param_2);
          if (*(undefined4 **)((int)this + 0x24) == (undefined4 *)0x0) {
            (**(code **)(*(int *)((int)this + 0x18) + 4))(0xffffff97,param_2);
            return;
          }
          (**(code **)**(undefined4 **)((int)this + 0x24))(0xffffff97,param_2);
          return;
        }
        if (uVar1 != 0x102) {
          return;
        }
        if ((char)param_1[2] == '\b') {
          return;
        }
        *param_2 = 5;
        *(char *)(param_2 + 3) = (char)param_1[2];
        param_2[2] = 0;
        FUN_0045e2f0();
      }
      if (*(undefined4 **)((int)this + 0x24) == (undefined4 *)0x0) {
        (**(code **)(*(int *)((int)this + 0x18) + 4))(0xffffff98,param_2);
        return;
      }
      (**(code **)**(undefined4 **)((int)this + 0x24))(0xffffff98,param_2);
      return;
    }
    *param_2 = 1;
    FUN_0045e2f0();
    puVar2 = *(undefined4 **)((int)this + 0x24);
    *(undefined4 *)((int)this + 0x24) = 0;
    (**(code **)(*(int *)((int)this + 0xc) + 4))(0xffffff9a,param_2);
    if ((*(undefined4 **)((int)this + 0x24) != puVar2) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(0xffffff93,0);
      return;
    }
  }
  else {
    if (uVar1 == 0x202) {
      *param_2 = 2;
    }
    else {
      if (uVar1 == 0x204) {
        *param_2 = 3;
        FUN_0045e2f0();
        (**(code **)(*(int *)((int)this + 0xc) + 4))(0xffffff9a,param_2);
        return;
      }
      if (uVar1 != 0x205) {
        return;
      }
      *param_2 = 4;
    }
    FUN_0045e2f0();
    (**(code **)(*(int *)((int)this + 0xc) + 4))(0xffffff99,param_2);
  }
  return;
}


