
/* ==== FUN_5a00f440 @ 5a00f440 ==== 
 * signature: undefined __thiscall FUN_5a00f440(void * this, int param_1)
 * body: 5a00f440-5a00f52a
 */

void __thiscall FUN_5a00f440(void *this,int param_1)

{
  LPVOID local_c;
  int local_8;
  
  if (param_1 < 0xb) {
    if (*(int *)this == 10) {
      return;
    }
    local_c = (LPVOID)((int)this + 0xc);
  }
  else {
    local_c = FUN_5a001150(param_1 * 2);
    if (local_c == (LPVOID)0x0) {
      *(undefined4 *)((int)this + 0x20) = 0x8007000e;
      return;
    }
  }
  for (local_8 = 0; local_8 < *(int *)((int)this + 8); local_8 = local_8 + 1) {
    *(undefined2 *)((int)local_c + local_8 * 2) =
         *(undefined2 *)(*(int *)((int)this + 4) + local_8 * 2);
  }
  if (*(int *)this != 10) {
    FUN_5a001180(*(LPVOID *)((int)this + 4));
  }
  *(LPVOID *)((int)this + 4) = local_c;
  if (param_1 < 0xb) {
    param_1 = 10;
  }
  *(int *)this = param_1;
  return;
}


