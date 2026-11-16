
/* ==== FUN_0045b308 @ 0045b308 ==== 
 * signature: undefined __register FUN_0045b308(longlong * param_1, int * param_2)
 * body: 0045b308-0045b376
 */

void FUN_0045b308(longlong *param_1,int *param_2)

{
  float10 fVar1;
  float10 local_18;
  undefined1 *local_c;
  undefined1 local_8;
  
  fVar1 = (float10)*param_1 * (float10)(float)0x35800000 * (float10)(float)0x41200000;
  local_18 = fVar1;
  FUN_00402844();
  if ((float10)(float)0 < fVar1) {
    FUN_0040281c();
    local_18 = local_18 + (float10)(float)0x3f800000;
  }
  local_18 = (float10)DelphiKnownData_0045b377._17_10_ * local_18;
  local_8 = 3;
  local_c = (undefined1 *)&local_18;
  FUN_00407fa0(DelphiKnownData_0045b377 + 0x25,&local_c,0,param_2);
  return;
}


