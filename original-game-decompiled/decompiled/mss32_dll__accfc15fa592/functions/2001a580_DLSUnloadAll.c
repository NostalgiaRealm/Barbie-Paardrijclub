
/* ==== DLSUnloadAll @ 2001a580 ==== 
 * signature: undefined4 __stdcall DLSUnloadAll(int param_1)
 * body: 2001a580-2001a5cc
 */

undefined4 DLSUnloadAll(int param_1)

{
  int iVar1;
  
                    /* 0x1a580  211  DLSUnloadAll */
  if (param_1 != DAT_2003e370) {
    return 5;
  }
  iVar1 = *(int *)(DAT_200370e0 + 4);
  while (iVar1 != 0) {
    DLSUnloadFile(param_1,*(int *)(*(int *)(DAT_200370e0 + 4) + 0x14));
    iVar1 = *(int *)(DAT_200370e0 + 4);
  }
  return 0;
}


