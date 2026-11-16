
/* ==== FUN_00428224 @ 00428224 ==== 
 * signature: long __fastcall FUN_00428224(CWnd * param_1)
 * body: 00428224-00428244
 */

long __fastcall FUN_00428224(CWnd *param_1)

{
  int iVar1;
  long lVar2;
  
  if ((*(int **)(param_1 + 0x68) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x68) + 0x78))(), iVar1 != 0)) {
    return 1;
  }
  lVar2 = CWnd::Default(param_1);
  return lVar2;
}


