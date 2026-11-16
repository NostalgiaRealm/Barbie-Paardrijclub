
/* ==== FUN_0047a0b0 @ 0047a0b0 ==== 
 * signature: undefined __thiscall FUN_0047a0b0(void * this, int * param_1)
 * body: 0047a0b0-0047a2a7
 */

void __thiscall FUN_0047a0b0(void *this,int *param_1)

{
  char *pcVar1;
  int *this_00;
  uint uVar2;
  int *piVar3;
  uint uStack_24;
  undefined4 uStack_20;
  int local_1c;
  uint uStack_18;
  void *pvStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  this_00 = param_1;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed99b;
  pvStack_c = ExceptionList;
  local_1c = *param_1;
  ExceptionList = &pvStack_c;
  uStack_20 = (**(code **)(local_1c + 0x10))();
  FUN_00460060(this_00,&uStack_18);
  FUN_00460060(this_00,(uint *)((int)this + 0x10));
  FUN_00460060(this_00,(uint *)&pvStack_14);
  FUN_0045ffb0(this_00,(undefined2 *)((int)this + 4));
  FUN_0045ffb0(this_00,(undefined2 *)((int)this + 6));
  FUN_0045ffb0(this_00,(undefined2 *)((int)this + 8));
  FUN_0045ff90(this_00,(int)this + 0xc);
  pcVar1 = (char *)((int)this + 0xd);
  FUN_0045ff90(this_00,pcVar1);
  FUN_0045ffb0(this_00,(undefined2 *)((int)this + 10));
  FUN_0045ffb0(this_00,(short *)((int)this + 0x14));
  if (*pcVar1 == '\0') {
    FUN_0045ffe0(this_00,(undefined2 *)((int)this + 0x16));
    FUN_0045ffe0(this_00,(undefined2 *)((int)this + 0x18));
    FUN_0045ffe0(this_00,(undefined2 *)((int)this + 0x1a));
  }
  else if (*(short *)((int)this + 0x14) == 0) {
    *(undefined2 *)((int)this + 0x16) = 0;
    *(undefined2 *)((int)this + 0x18) = 0;
    *(undefined2 *)((int)this + 0x1a) = 0;
  }
  else {
    FUN_00460060(this_00,&uStack_24);
    if ((DAT_00808004 != 0) && (*(short *)((int)this + 8) == 0x10)) {
      uVar2 = uStack_24 >> 5 & 0x1f;
      uStack_24 = ((uStack_24 >> 10 & 0x1f) << 6 | uVar2 * 2 | uVar2 >> 4) << 5 | uStack_24 & 0x1f;
    }
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    (*(code *)**(undefined4 **)(*(int *)((int)this + 0x1c) + 0x24))(1);
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_0045ffb0(this_00,(undefined2 *)&param_1);
  if ((short)param_1 != 0) {
    pvStack_10 = operator_new(0x946c);
    uStack_4 = 0;
    if (pvStack_10 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_004764a0(pvStack_10,(int *)0x1);
    }
    uStack_4 = 0xffffffff;
    *(int **)((int)this + 0x1c) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3);
    }
    FUN_00460360(this_00,piVar3);
  }
  if ((*(short *)((int)this + 0x14) != 0) && ('\0' < *pcVar1)) {
    FUN_0046cae0(&uStack_24,*(int *)((int)this + 0x1c),*(int *)((int)this + 0x1c),
                 *(WORD *)((int)this + 8),*(WORD *)((int)this + 8),(void *)((int)this + 0x16));
  }
  (**(code **)(local_1c + 0xc))(uStack_20,0);
  ExceptionList = pvStack_14;
  return;
}


