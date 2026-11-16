
/* ==== FUN_004150fd @ 004150fd ==== 
 * signature: undefined __register FUN_004150fd(int * param_1, int param_2)
 * body: 004150fd-004150ff
 */

void FUN_004150fd(int *param_1,int param_2)

{
  if (param_2 != param_1[0x12]) {
    param_1[0x12] = param_2;
    *(undefined1 *)((int)param_1 + 0x3a) = 0;
    FUN_00415714(param_1,0xb00d,0,0);
  }
  return;
}


