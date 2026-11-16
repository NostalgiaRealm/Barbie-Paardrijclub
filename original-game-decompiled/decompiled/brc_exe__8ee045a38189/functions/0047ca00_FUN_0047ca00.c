
/* ==== FUN_0047ca00 @ 0047ca00 ==== 
 * signature: undefined __fastcall FUN_0047ca00(int * param_1)
 * body: 0047ca00-0047cb47
 */

void __fastcall FUN_0047ca00(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  short sVar6;
  short sStack_8;
  short sStack_6;
  short sStack_4;
  short sStack_2;
  
  if ((int *)param_1[9] != (int *)0x0) {
    sVar6 = (**(code **)(*(int *)param_1[9] + 0x78))();
    if (sVar6 != 0) {
      FUN_0045fa80(param_1);
      return;
    }
  }
  iVar5 = param_1[10];
  sVar6 = *(short *)((int)param_1 + 0x2a);
  FUN_0045fa80(param_1);
  sStack_4 = (short)param_1[10];
  if (((short)iVar5 != sStack_4) || (sVar6 != *(short *)((int)param_1 + 0x2a))) {
    sStack_2 = *(short *)((int)param_1 + 0x2a);
    if ((sStack_4 == 0) || (sStack_2 == 0)) {
      (**(code **)(*param_1 + 0x40))();
    }
    else if (param_1[0xb] != 0) {
      sVar6 = *(short *)((int)param_1 + 0x36);
      sStack_8 = 0;
      sStack_6 = 0;
      if ((((sVar6 < 1) || (sVar1 = (short)param_1[0xd], sVar1 < 1)) ||
          (sVar2 = *(short *)((int)param_1 + 0x32), sStack_2 <= sVar2)) ||
         (sVar3 = (short)param_1[0xc], sStack_4 <= sVar3)) {
        (**(code **)(*param_1 + 0x40))();
      }
      else {
        if (-1 < sVar3) {
          sStack_8 = sVar3;
        }
        if (-1 < sVar2) {
          sStack_6 = sVar2;
        }
        if (sVar1 < sStack_4) {
          sStack_4 = sVar1;
        }
        if (sVar6 < sStack_2) {
          sStack_2 = sVar6;
        }
        if ((((short)param_1[0xc] == sStack_8) && (*(short *)((int)param_1 + 0x32) == sStack_6)) &&
           (((short)param_1[0xd] == sStack_4 && (*(short *)((int)param_1 + 0x36) == sStack_2)))) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if (!bVar4) {
          (**(code **)(*param_1 + 0x3c))(&sStack_8);
        }
      }
    }
    iVar5 = param_1[0xb];
    if (iVar5 != 0) {
      sVar6 = *(short *)((int)param_1 + 0x32);
      *(int *)(iVar5 + 0x1c) = (int)(short)param_1[0xc];
      *(int *)(iVar5 + 0x20) = (int)sVar6;
    }
  }
  return;
}


