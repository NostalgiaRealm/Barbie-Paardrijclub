
/* ==== FUN_0045b308 @ 0045b308 ==== 
 * signature: undefined __register FUN_0045b308(longlong * param_1, int * param_2)
 * body: 0045b308-0045b376
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b308(longlong *param_1,int *param_2)

{
  float10 fVar1;
  float10 local_18;
  undefined1 *local_c;
  undefined1 local_8;
  
  fVar1 = (float10)*param_1 * (float10)9.536743e-07 * (float10)10.0;
  local_18 = fVar1;
  FUN_00402844();
  if ((float10)0.0 < fVar1) {
    FUN_0040281c();
    local_18 = local_18 + (float10)1.0;
  }
  local_18 = _DAT_0045b388 * local_18;
  local_8 = 3;
  local_c = (undefined1 *)&local_18;
  FUN_00407fa0(DelphiKnownData_0045b394 + 8,&local_c,0,param_2);
  return;
}


