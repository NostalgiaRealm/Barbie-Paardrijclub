
/* ==== FUN_004c5420 @ 004c5420 ==== 
 * signature: undefined __thiscall FUN_004c5420(void * this, void * param_1)
 * body: 004c5420-004c557c
 */

void __thiscall FUN_004c5420(void *this,void *param_1)

{
  void *this_00;
  short sVar1;
  int iVar2;
  short local_1e;
  int local_1c [2];
  int local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  this_00 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ef2b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045ffb0(param_1,(undefined2 *)((int)this + 0x1a));
  FUN_0045ffb0(this_00,(undefined2 *)((int)this + 0x1c));
  FUN_0045ffb0(this_00,(undefined2 *)((int)this + 0x1e));
  FUN_00460060(this_00,(uint *)((int)this + 0x30));
  if (0 < DAT_00861528) {
    FUN_004600b0(this_00,(undefined1 *)((int)this + 0x38));
    FUN_004600b0(this_00,(undefined1 *)((int)this + 0x3c));
  }
  FUN_0045ffb0(this_00,(undefined2 *)&param_1);
  *(int *)((int)this + 0x34) = (int)(short)param_1;
  FUN_0045ffe0(this_00,(short *)((int)this + 0x18));
  sVar1 = 0;
  if (*(short *)((int)this + 0x18) != 0) {
    iVar2 = 0;
    do {
      FUN_00460060(this_00,(uint *)((int)this + iVar2 * 4 + 8));
      FUN_004600b0(this_00,(undefined1 *)((int)this + iVar2 * 8 + 0x40));
      FUN_004600b0(this_00,(undefined1 *)((int)this + iVar2 * 8 + 0x44));
      sVar1 = sVar1 + 1;
      iVar2 = (int)sVar1;
    } while (iVar2 < (int)(uint)*(ushort *)((int)this + 0x18));
  }
  FUN_004600b0(this_00,(undefined1 *)((int)this + 0x20));
  FUN_004600b0(this_00,(undefined1 *)((int)this + 0x24));
  FUN_004600b0(this_00,(undefined1 *)((int)this + 0x28));
  FUN_0045ffb0(this_00,&local_1e);
  if (local_1e == 0) {
    FUN_00469370(this,0);
  }
  else {
    FUN_004813c0(local_1c,DAT_0086152c);
    local_4 = 0;
    FUN_00460360(this_00,local_1c);
    FUN_00469370(this,local_14);
    local_4 = 0xffffffff;
    FUN_00477cb0(local_1c);
  }
  ExceptionList = local_c;
  return;
}


