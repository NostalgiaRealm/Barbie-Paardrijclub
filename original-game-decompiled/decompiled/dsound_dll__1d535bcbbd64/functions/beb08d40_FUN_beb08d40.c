
/* ==== FUN_beb08d40 @ beb08d40 ==== 
 * signature: bool __fastcall FUN_beb08d40(undefined4 * param_1)
 * body: beb08d40-beb08d73
 */

bool __fastcall FUN_beb08d40(undefined4 *param_1)

{
  bool bVar1;
  void *this;
  undefined4 *puVar2;
  
  this = (void *)FUN_beb08f20(0x10);
  if (this == (void *)0x0) {
    *param_1 = 0;
  }
  else {
    puVar2 = FUN_beb08b90(this,param_1);
    *param_1 = puVar2;
  }
  if ((int *)*param_1 != (int *)0x0) {
    bVar1 = FUN_beb08bf0((int *)*param_1);
    return bVar1;
  }
  return false;
}


