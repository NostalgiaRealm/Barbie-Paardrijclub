
/* ==== FUN_beaf1fe0 @ beaf1fe0 ==== 
 * signature: undefined __thiscall FUN_beaf1fe0(void * this, undefined4 * param_1)
 * body: beaf1fe0-beaf201a
 */

void __thiscall FUN_beaf1fe0(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if ((param_1[10] & 0x10) == 0) {
    param_1[10] = param_1[10] | 0x10;
    bVar1 = FUN_beaf2590((int)param_1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = (**(code **)(*(int *)this + 0x30))();
      FUN_beaf2e20(param_1,iVar2);
      FUN_beaf2d00(param_1);
    }
  }
  return;
}


