
/* ==== FUN_00425a4e @ 00425a4e ==== 
 * signature: undefined4 __fastcall FUN_00425a4e(CWnd * param_1)
 * body: 00425a4e-00425a73
 */

undefined4 __fastcall FUN_00425a4e(CWnd *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  
  if ((*(uint *)(param_1 + 0x60) & 1) == 0) {
    if (((*(uint *)(param_1 + 0x60) & 2) == 0) &&
       (uVar2 = CWnd::GetExStyle(param_1), (uVar2 & 0x10000000) == 0)) {
      return 0;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


