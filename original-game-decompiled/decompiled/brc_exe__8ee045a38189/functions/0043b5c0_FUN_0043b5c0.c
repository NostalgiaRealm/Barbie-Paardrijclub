
/* ==== FUN_0043b5c0 @ 0043b5c0 ==== 
 * signature: undefined __thiscall FUN_0043b5c0(void * this, int * param_1, int param_2)
 * body: 0043b5c0-0043b660
 */

void __thiscall FUN_0043b5c0(void *this,int *param_1,int param_2)

{
  if ((param_1 != *(int **)((int)this + 0x448)) && (param_1 == *(int **)((int)this + 0x450))) {
    switch(param_2) {
    case 0:
    case 3:
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_barbDirt_00805e44,-1,0,0,0,0,0x70,0xffff,0,0);
      FUN_0041c1d0(param_1,param_2);
      return;
    default:
      goto switchD_0043b5e2_caseD_1;
    case 2:
      break;
    case 5:
    }
    FUN_0044c510(*(void **)((int)this + 0x1b8),s_barbDirt_00805e44);
  }
switchD_0043b5e2_caseD_1:
  FUN_0041c1d0(param_1,param_2);
  return;
}


