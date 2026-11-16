
/* ==== FUN_00417340 @ 00417340 ==== 
 * signature: undefined __thiscall FUN_00417340(void * this, short param_1)
 * body: 00417340-004175bf
 */

void __thiscall FUN_00417340(void *this,short param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    piVar3 = *(int **)((int)this + 0xb0);
    if (piVar3 == (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      if (*(int *)((int)this + 0x40) == 0) {
        *(undefined4 *)((int)this + 0x20) = 1;
        *(undefined4 *)((int)this + 0x1c) = 1;
        *(undefined4 *)((int)this + 0x24) = 0;
        *(undefined4 *)((int)this + 0x28) = 1;
        piVar3 = *(int **)(*(int *)((int)this + 0x114) + 0xac);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        piVar3 = *(int **)((int)this + *(int *)((int)this + 0x24) * 4 + 0xe4);
        if ((piVar3 != (int *)0x0) && (piVar3[0x12] != 0)) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        piVar3 = *(int **)((int)this + *(int *)((int)this + 0x28) * 4 + 0xe4);
        if ((piVar3 != (int *)0x0) && (piVar3[0x12] != 0)) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        piVar3 = *(int **)((int)this + 0x2c);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        piVar3 = *(int **)((int)this + 0x30);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        if ((*(short *)((int)this + 0x18) == 0) && (*(short *)((int)this + 4) == 0)) {
          *(undefined2 *)((int)this + 4) = 1;
          FUN_0041d190(*(void **)((int)this + 8),s_db02033_00802788);
        }
      }
      else {
        *(undefined4 *)((int)this + 0x1c) = 0;
        *(undefined4 *)((int)this + 0x20) = 0;
        *(undefined4 *)((int)this + 0x24) = 0;
        *(undefined4 *)((int)this + 0x28) = 1;
        piVar3 = *(int **)((int)this + *(int *)(*(int *)((int)this + 0x44) + 8) * 4 + 0x48);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        iVar2 = *(int *)(*(int *)((int)this + 0x44) + 8);
        if (((&PTR_s_saying_cottage_00802450)[iVar2] != (undefined *)0x0) &&
           (piVar3 = *(int **)((int)this + iVar2 * 4 + 0x7c), piVar3[0x12] != 0)) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        piVar3 = *(int **)((int)this + 0x30);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
          return;
        }
      }
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
      *(undefined4 *)((int)this + 0x20) = 0xffffffff;
      if (piVar3[0x12] != 0) {
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
        return;
      }
    }
  }
  else {
    (**(code **)(**(int **)(*(int *)((int)this + 0x114) + 0xac) + 0x30))(1);
    (**(code **)(**(int **)((int)this + 0xb4) + 0x30))(1);
    (**(code **)(**(int **)((int)this + 0xb8) + 0x30))(1);
    piVar3 = *(int **)((int)this + *(int *)((int)this + 0x24) * 4 + 0xe4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(1);
    }
    piVar3 = *(int **)((int)this + *(int *)((int)this + 0x28) * 4 + 0xe4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(1);
    }
    (**(code **)(**(int **)((int)this + 0x2c) + 0x30))(1);
    (**(code **)(**(int **)((int)this + 0x30) + 0x30))(1);
    puVar1 = *(undefined4 **)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x44) = *puVar1;
    puVar4 = (undefined4 *)*puVar1;
    if (puVar4 != puVar1) {
      do {
        (**(code **)(**(int **)((int)this + puVar4[2] * 4 + 0x48) + 0x30))(1);
        if ((&PTR_s_saying_cottage_00802450)[puVar4[2]] != (undefined *)0x0) {
          (**(code **)(**(int **)((int)this + puVar4[2] * 4 + 0x7c) + 0x30))(1);
        }
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != *(undefined4 **)((int)this + 0x3c));
    }
    if (*(int **)((int)this + 0xb0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xb0) + 0x30))(1);
    }
    if (*(int *)((int)this + 0x118) != 0) {
      piVar3 = *(int **)(*(int *)((int)this + 0x118) + 0x100);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)&DAT_008098d4;
      }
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
      return;
    }
  }
  return;
}


