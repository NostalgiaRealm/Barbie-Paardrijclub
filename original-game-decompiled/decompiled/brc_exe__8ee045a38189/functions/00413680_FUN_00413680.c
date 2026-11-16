
/* ==== FUN_00413680 @ 00413680 ==== 
 * signature: undefined __thiscall FUN_00413680(void * this, char * param_1)
 * body: 00413680-004136c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00413680(void *this,char *param_1)

{
  if (*(int *)((int)this + 0xd0) == 0) {
    _DAT_00801a34 = 0;
  }
  else {
    _DAT_00801a34 = _AIL_digital_master_volume_4(*(int *)((int)this + 0xd0));
  }
  *(undefined2 *)((int)this + 0x40c) = 0;
  FUN_0044dbe0(this,param_1,0x10,0);
  return;
}


