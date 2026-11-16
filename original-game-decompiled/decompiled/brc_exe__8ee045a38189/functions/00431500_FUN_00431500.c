
/* ==== FUN_00431500 @ 00431500 ==== 
 * signature: undefined __fastcall FUN_00431500(int * param_1)
 * body: 00431500-00431570
 */

void __fastcall FUN_00431500(int *param_1)

{
  int *piVar1;
  
  OutputDebugStringA(&DAT_008002d0);
  OutputDebugStringA(s_TrailNode__SetOutsidePalette___008047f4);
  OutputDebugStringA(&DAT_008002d0);
  if (*(short *)((int)param_1 + 0xfa) != 0) {
    FUN_0044e670(param_1[0x6e]);
    (**(code **)(*param_1 + 0x10))(1);
    piVar1 = FUN_0046c780();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 4))(param_1[0x10c],0);
    return;
  }
  (**(code **)(*DAT_00809ee4 + 0x70))(param_1[0x10c]);
  return;
}


