
/* ==== FUN_00469c20 @ 00469c20 ==== 
 * signature: short __thiscall FUN_00469c20(void * this, undefined1 * param_1, short param_2)
 * body: 00469c20-00469d0c
 */

short __thiscall FUN_00469c20(void *this,undefined1 *param_1,short param_2)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  short sVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  pcStack_8 = FUN_007ecd48;
  local_c = ExceptionList;
  if (*(short *)((int)this + 0x10c) == 0) {
    sVar5 = *(short *)((int)this + 8);
    local_4 = 0xffffffff;
    ExceptionList = &local_c;
    FUN_007dd9e0(param_1);
    ExceptionList = local_c;
    return sVar5 * param_2;
  }
  sVar5 = 0;
  if (0 < param_2) {
    puVar4 = (undefined1 *)0x0;
    param_1 = (undefined1 *)(int)param_2;
    do {
      puVar3 = puVar2;
      if (puVar2 == (undefined1 *)0x0) {
        puVar3 = &DAT_008098d4;
      }
      if (puVar4[(int)puVar3] == ' ') {
        sVar1 = *(short *)((int)this + 0x30e);
LAB_00469cd6:
        sVar5 = sVar5 + sVar1;
      }
      else {
        puVar3 = puVar2;
        if (puVar2 == (undefined1 *)0x0) {
          puVar3 = &DAT_008098d4;
        }
        sVar5 = sVar5 + *(short *)((int)this +
                                  (uint)*(byte *)((char)puVar4[(int)puVar3] + 0xc + (int)this) * 2 +
                                  0x10e);
        if (puVar4 != (undefined1 *)(int)param_2 + -1) {
          sVar1 = *(short *)((int)this + 0x310);
          goto LAB_00469cd6;
        }
      }
      puVar4 = puVar4 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != (undefined1 *)0x0);
  }
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_007dd9e0(puVar2);
  ExceptionList = local_c;
  return sVar5;
}


