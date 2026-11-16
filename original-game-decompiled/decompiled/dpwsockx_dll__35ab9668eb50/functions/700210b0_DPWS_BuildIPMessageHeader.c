
/* ==== DPWS_BuildIPMessageHeader @ 700210b0 ==== 
 * signature: undefined4 __cdecl DPWS_BuildIPMessageHeader(int * param_1)
 * body: 700210b0-7002114a
 */

undefined4 __cdecl DPWS_BuildIPMessageHeader(int *param_1)

{
  int iVar1;
  undefined2 unaff_retaddr;
  uint **ppuVar2;
  int *piVar3;
  int local_8;
  uint *local_4;
  
                    /* 0x10b0  4  DPWS_BuildIPMessageHeader */
  piVar3 = &local_8;
  local_8 = 0xf4;
  if (param_1 == (int *)0x0) {
    return 0x80004005;
  }
  ppuVar2 = &local_4;
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,ppuVar2,&local_8,1);
  if ((-1 < iVar1) && (ppuVar2 == (uint **)0xf4)) {
    if ((0x13 < *local_4) && (local_8 != 0)) {
      if (*(int *)((int)piVar3 + 0x40) == 6) {
        return 0x80004001;
      }
      *(undefined2 *)(local_8 + 4) = 2;
      *(int **)(local_8 + 8) = param_1;
      *(undefined2 *)(local_8 + 6) = unaff_retaddr;
      return 0;
    }
    *local_4 = 0x14;
    return 0x8877001e;
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


