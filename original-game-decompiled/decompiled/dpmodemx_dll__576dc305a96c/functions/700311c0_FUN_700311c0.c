
/* ==== FUN_700311c0 @ 700311c0 ==== 
 * signature: undefined __cdecl FUN_700311c0(int * param_1)
 * body: 700311c0-7003133c
 */

void __cdecl FUN_700311c0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  undefined2 extraout_var;
  uint uVar5;
  int iVar6;
  
  piVar4 = (int *)FUN_70031050(param_1);
  if (piVar4 == (int *)0x0) {
    return;
  }
switchD_700311e2_default:
  do {
    switch(piVar4[1]) {
    case 0:
      piVar4[6] = 0;
      piVar4[7] = 8;
      piVar4[1] = 1;
      piVar4[8] = 0;
      break;
    case 1:
      iVar6 = (**(code **)(*piVar4 + 0x54))
                        (*piVar4,(int)piVar4 + piVar4[6] + 8,piVar4[7] - piVar4[6]);
      if (iVar6 == 0) {
        return;
      }
      iVar1 = piVar4[6];
      piVar4[6] = iVar6 + iVar1;
      if (piVar4[7] == iVar6 + iVar1) {
        uVar2 = FUN_700310f0((short *)(piVar4 + 2));
        piVar4[7] = CONCAT22(extraout_var,uVar2);
        if (CONCAT22(extraout_var,uVar2) == 0) {
          piVar4[6] = 7;
          piVar4[7] = 8;
          piVar4[8] = piVar4[8] + 1;
          uVar5 = 0;
          if (piVar4[6] != 0) {
            do {
              *(undefined1 *)((int)piVar4 + uVar5 + 8) = *(undefined1 *)((int)piVar4 + uVar5 + 9);
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)piVar4[6]);
          }
        }
        else {
          iVar6 = FUN_70031120((int)piVar4);
          if (iVar6 == 0) {
            piVar4[1] = 3;
          }
          else {
            piVar4[1] = 2;
          }
        }
      }
      break;
    case 2:
      iVar6 = (**(code **)(*piVar4 + 0x54))(*piVar4,piVar4[4] + piVar4[6],piVar4[7] - piVar4[6]);
      if (iVar6 == 0) {
        return;
      }
      iVar1 = piVar4[6];
      piVar4[6] = iVar1 + iVar6;
      if (iVar1 + iVar6 == piVar4[7]) {
        iVar6 = piVar4[4];
        sVar3 = FUN_70031df0(iVar6 + 8,piVar4[7] + -8);
        if (sVar3 == *(short *)(iVar6 + 4)) {
          (**(code **)(*(int *)piVar4[9] + 0x24))((int *)piVar4[9],piVar4[4] + 8,piVar4[7] + -8,0);
        }
        piVar4[1] = 0;
      }
      break;
    case 3:
      do {
        iVar6 = (**(code **)(*piVar4 + 0x54))(*piVar4,piVar4 + 2,1);
        if (iVar6 == 0) goto switchD_700311e2_default;
        iVar6 = piVar4[6];
        piVar4[6] = iVar6 + 1;
      } while (piVar4[7] != iVar6 + 1);
      piVar4[1] = 0;
    }
  } while( true );
}


