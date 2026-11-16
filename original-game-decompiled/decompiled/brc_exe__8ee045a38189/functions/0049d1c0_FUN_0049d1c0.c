
/* ==== FUN_0049d1c0 @ 0049d1c0 ==== 
 * signature: int * __fastcall FUN_0049d1c0(int * param_1)
 * body: 0049d1c0-0049d294
 */

int * __fastcall FUN_0049d1c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *local_10;
  int local_c;
  undefined1 auStack_8 [8];
  
  local_c = *param_1;
  local_10 = param_1;
  sVar5 = (**(code **)(local_c + 0x24))();
  if ((DAT_00829448[1] == 1) ||
     (piVar8 = *(int **)*DAT_00829448, piVar7 = DAT_00829448, piVar8 == (int *)*DAT_00829448)) {
    return param_1;
  }
  do {
    piVar1 = (int *)piVar8[2];
    if ((piVar1 != param_1) && ((short)piVar1[0x2512] == 0)) {
      iVar2 = *piVar1;
      sVar6 = (**(code **)(iVar2 + 0x24))();
      piVar7 = DAT_00829448;
      param_1 = local_10;
      if (sVar5 == sVar6) {
        iVar9 = 0;
        if (0 < sVar5) {
          pcVar3 = *(code **)(iVar2 + 0x2c);
          pcVar4 = *(code **)(local_c + 0x1c);
          do {
            (*pcVar4)(auStack_8,iVar9);
            sVar6 = (*pcVar3)(&local_10);
            if (sVar6 == -1) break;
            iVar9 = iVar9 + 1;
          } while ((short)iVar9 < sVar5);
        }
        piVar7 = DAT_00829448;
        param_1 = local_10;
        if ((short)iVar9 == sVar5) {
          return piVar1;
        }
      }
    }
    piVar8 = (int *)*piVar8;
    if (piVar8 == (int *)*piVar7) {
      return param_1;
    }
  } while( true );
}


