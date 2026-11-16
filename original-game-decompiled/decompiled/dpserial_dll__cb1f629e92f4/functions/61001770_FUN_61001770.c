
/* ==== FUN_61001770 @ 61001770 ==== 
 * signature: undefined4 __thiscall FUN_61001770(void * this, int param_1)
 * body: 61001770-610017e3
 */

undefined4 __thiscall FUN_61001770(void *this,int param_1)

{
  uint uVar1;
  
  *(LPSTR)((int)this + 0x9e0) = '\0';
  if (param_1 == 0) {
    *(undefined1 *)((int)this + 0xa60) = 0;
    return 1;
  }
  uVar1 = param_1 - 1;
  if (*(uint *)((int)this + 0xbac) <= uVar1) {
    return 0;
  }
  lstrcpyA((LPSTR)((int)this + 0xa60),
           (LPCSTR)(*(int *)(*(int *)((int)this + 0xba8) + uVar1 * 4) + 4));
  lstrcpyA((LPSTR)((int)this + 0x9e0),
           (LPCSTR)(*(int *)(*(int *)((int)this + 0xba8) + uVar1 * 4) + 4));
  return 1;
}


