
/* ==== FUN_00446810 @ 00446810 ==== 
 * signature: undefined __stdcall FUN_00446810(int * param_1)
 * body: 00446810-0044683e
 */

void FUN_00446810(int *param_1)

{
  int local_c;
  int *local_8;
  
  if (*param_1 == 2) {
    local_c = param_1[2];
    local_8 = param_1;
    (**(code **)(*DAT_0080a304 + 4))(100,&local_c);
  }
  return;
}


