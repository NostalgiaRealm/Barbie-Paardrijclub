
/* ==== FUN_50024850 @ 50024850 ==== 
 * signature: undefined4 __cdecl FUN_50024850(int param_1)
 * body: 50024850-500249a9
 */

undefined4 __cdecl FUN_50024850(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int *unaff_EDI;
  int local_18;
  int local_14;
  int iStack_10;
  
  bVar3 = false;
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x94) =
       *(undefined4 *)(*(int *)(param_1 + 0x90) + (*(int *)(iVar1 + 0x98) % iVar4) * 4);
  *(undefined4 *)(param_1 + 0x98) =
       *(undefined4 *)
        (*(int *)(param_1 + 0x90) + ((*(int *)(iVar1 + 0x98) + -1 + iVar4) % iVar4) * 4);
  piVar2 = *(int **)(iVar1 + 0x174);
  local_14 = 0x20000;
  iVar4 = (**(code **)(*piVar2 + 0x30))(piVar2,&local_14,&local_18);
  if (iVar4 == 0) goto LAB_500248bd;
  unaff_EDI = (int *)0x0;
  do {
    iVar4 = (**(code **)(*piVar2 + 0x60))(piVar2);
    if (iVar4 != -0x7789fe3e) {
      if (unaff_EDI == (int *)0x0) goto LAB_5002497b;
      iVar4 = (**(code **)(*unaff_EDI + 0x60))(unaff_EDI);
      if (iVar4 != -0x7789fe3e) goto LAB_5002497b;
    }
    bVar3 = true;
    iVar4 = (**(code **)(*piVar2 + 0x6c))(piVar2);
    if (iVar4 != 0) {
LAB_50024992:
      Sleep(1000);
      return 0x88760311;
    }
    if (unaff_EDI != (int *)0x0) {
      iVar4 = (**(code **)(*unaff_EDI + 0x6c))(unaff_EDI);
      if (iVar4 != 0) goto LAB_50024992;
      if (unaff_EDI != (int *)0x0) {
LAB_50024935:
        local_18 = *(int *)(param_1 + 0x38) << 0x10;
        local_14 = (*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x34)) * 0x10000;
        iStack_10 = (*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x38)) * 0x10000;
        FUN_50028690(*(int *)(param_1 + 0x94),(int *)&stack0xffffffe4,1);
LAB_5002497b:
        if (bVar3) {
          FUN_500278c0(iVar1);
        }
        return 0;
      }
    }
    iVar4 = (**(code **)(*piVar2 + 0x30))(piVar2,&stack0xffffffe0,&stack0xffffffdc);
    if (iVar4 != 0) goto LAB_50024935;
LAB_500248bd:
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  } while( true );
}


