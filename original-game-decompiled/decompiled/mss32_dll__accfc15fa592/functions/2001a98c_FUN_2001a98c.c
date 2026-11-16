
/* ==== FUN_2001a98c @ 2001a98c ==== 
 * signature: undefined4 __stdcall FUN_2001a98c(void)
 * body: 2001a98c-2001a98f
 */

undefined4 FUN_2001a98c(void)

{
  int *piVar1;
  LPVOID pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  LOCK();
  DAT_200370e8 = DAT_200370e8 + 1;
  UNLOCK();
  if (DAT_200370e8 == 1) {
    DAT_200370e0 = _AIL_mem_alloc_lock_4(0x14);
    if (DAT_200370e0 == (int *)0x0) {
      LOCK();
      DAT_200370e8 = DAT_200370e8 + -1;
      UNLOCK();
      return 0;
    }
    DAT_200370e4 = _AIL_mem_alloc_lock_4(0x14);
    piVar1 = DAT_200370e0;
    if (DAT_200370e4 == (int *)0x0) {
      _AIL_mem_free_lock_4(DAT_200370e0);
      DAT_200370e0 = (int *)0x0;
      LOCK();
      DAT_200370e8 = DAT_200370e8 + -1;
      UNLOCK();
      return 0;
    }
    *DAT_200370e0 = 4;
    pvVar2 = _AIL_mem_alloc_lock_4(0x4b0);
    iVar4 = 0;
    piVar1[4] = (int)pvVar2;
    if (0 < *piVar1) {
      iVar5 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(int *)(piVar1[4] + iVar5 + 4) = piVar1[4] + iVar5 + -300;
        piVar3 = (int *)(piVar1[4] + iVar5);
        iVar5 = iVar5 + 300;
        *piVar3 = (int)(piVar3 + 0x4b);
        *(undefined4 *)(piVar1[4] + -0x118 + iVar5) = 0xffffffff;
      } while (iVar4 < *piVar1);
    }
    iVar4 = 0;
    *(undefined4 *)(piVar1[4] + 4) = 0;
    *(undefined4 *)(*piVar1 * 300 + -300 + piVar1[4]) = 0;
    piVar1[1] = 0;
    piVar1[2] = piVar1[4];
    piVar1[3] = 0;
    piVar1 = DAT_200370e4;
    *DAT_200370e4 = 0x80;
    pvVar2 = _AIL_mem_alloc_lock_4(0x1c00);
    iVar5 = 0;
    piVar1[4] = (int)pvVar2;
    if (0 < *piVar1) {
      do {
        iVar6 = iVar4 + 0x38;
        iVar5 = iVar5 + 1;
        *(int *)(iVar4 + 4 + piVar1[4]) = piVar1[4] + iVar6 + -0x70;
        *(int *)(iVar4 + piVar1[4]) = piVar1[4] + iVar6;
        *(undefined4 *)(piVar1[4] + -0x24 + iVar6) = 0xffffffff;
        iVar4 = iVar6;
      } while (iVar5 < *piVar1);
    }
    *(undefined4 *)(piVar1[4] + 4) = 0;
    *(undefined4 *)(piVar1[4] + -0x38 + *piVar1 * 0x38) = 0;
    piVar1[1] = 0;
    piVar1[2] = piVar1[4];
    piVar1[3] = 0;
  }
  return 1;
}


