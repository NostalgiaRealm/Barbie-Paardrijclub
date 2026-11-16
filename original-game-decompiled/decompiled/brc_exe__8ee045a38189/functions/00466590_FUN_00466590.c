
/* ==== FUN_00466590 @ 00466590 ==== 
 * signature: undefined __thiscall FUN_00466590(void * this, int param_1, int param_2)
 * body: 00466590-004667e9;004668c8-004668e1
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_00466590(void *this,int param_1,int param_2)

{
  int *this_00;
  char cVar1;
  int iVar2;
  short sVar3;
  DWORD DVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_ESI;
  char *pcVar9;
  char *pcVar10;
  char *pcStack_2c;
  
  iVar7 = *(int *)((int)this + -0xd4);
  sVar3 = (**(code **)(iVar7 + 0x34))();
  if (sVar3 == 0) {
    if (DAT_0080e97c != (int)this + -0xd4) {
      return;
    }
  }
  else if (param_1 != -0x6d) {
    if (param_1 != -0x68) {
      return;
    }
    if (DAT_0080e97c != (int)this + -0xd4) {
      return;
    }
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 0) {
      sVar3 = (**(code **)(iVar7 + 0xb8))();
      if (sVar3 == 0) {
        return;
      }
      uVar6 = 0xffffffff;
      pcVar5 = (char *)register0x00000010;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      this_00 = (int *)((int)this + 0x48);
      sVar3 = (short)(~uVar6 - 1) + *(short *)((int)this + 0x4c);
      pcStack_2c = (char *)0x4666c0;
      FUN_0045f020(this_00,sVar3 + 1);
      uVar6 = 0xffffffff;
      pcVar5 = (char *)register0x00000010;
      do {
        pcVar10 = pcVar5;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar7 = -1;
      pcVar5 = (char *)*this_00;
      do {
        pcVar9 = pcVar5;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar9 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar9;
      } while (cVar1 != '\0');
      pcVar5 = pcVar10 + -uVar6;
      pcVar10 = pcVar9 + -1;
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar10 = pcVar10 + 1;
      }
      *(short *)((int)this + 0x4c) = sVar3;
      if (*(int *)((int)this + 0x50) == 0) {
        uVar6 = GetTickCount();
      }
      else {
        if (*(short *)((int)this + 0x62) != 0) {
          pcStack_2c = (char *)0x0;
          FUN_0045f020(&pcStack_2c,*(short *)((int)this + 0x4c) + 1);
          pcVar5 = (char *)*this_00;
          if (pcVar5 == (char *)0x0) {
            pcVar5 = &DAT_008098d4;
          }
          uVar6 = 0xffffffff;
          do {
            pcVar10 = pcVar5;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar10 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar10;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          pcVar5 = pcVar10 + -uVar6;
          pcVar10 = pcStack_2c;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar10 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            pcVar10 = pcVar10 + 1;
          }
          sVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x20))();
          if ((int)sVar3 <= (int)*(short *)((int)this + 0x66) + *(short *)((int)this + 0x2c) * -2) {
            DVar4 = GetTickCount();
            *(undefined2 *)((int)this + 0x54) = 1;
            *(float *)((int)this + 0x58) = (float)DVar4;
            (**(code **)(unaff_ESI + 0xb4))();
            *(undefined2 *)((int)this + -0x58) = 1;
            return;
          }
          sVar3 = *(short *)((int)this + 0x4c) + -1;
          FUN_0045f020(this_00,*(short *)((int)this + 0x4c));
          *(short *)((int)this + 0x4c) = sVar3;
          *(undefined1 *)((int)sVar3 + *this_00) = 0;
          return;
        }
        pcStack_2c = (char *)0x0;
        FUN_0045f020(&pcStack_2c,*(short *)((int)this + 0x4c) + 1);
        pcVar5 = (char *)*this_00;
        if (pcVar5 == (char *)0x0) {
          pcVar5 = &DAT_008098d4;
        }
        uVar6 = 0xffffffff;
        do {
          pcVar10 = pcVar5;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar5 = pcVar10 + -uVar6;
        pcVar10 = pcStack_2c;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar10 = pcVar10 + 1;
        }
        sVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x20))();
        if ((int)*(short *)((int)this + 0x28) + *(short *)((int)this + 0x2c) * -2 < (int)sVar3) {
          sVar3 = *(short *)((int)this + 0x4c) + -1;
          FUN_0045f020(this_00,*(short *)((int)this + 0x4c));
          *(short *)((int)this + 0x4c) = sVar3;
          *(undefined1 *)(*this_00 + (int)sVar3) = 0;
          return;
        }
        uVar6 = GetTickCount();
      }
      *(float *)((int)this + 0x58) = (float)uVar6;
      *(undefined2 *)((int)this + 0x54) = 1;
      *(undefined2 *)((int)this + -0x58) = 1;
      return;
    }
    if (iVar2 == 2) {
      sVar3 = *(short *)((int)this + 0x4c);
      if (sVar3 == 0) {
        return;
      }
      FUN_0045f020((int *)((int)this + 0x48),sVar3);
      *(short *)((int)this + 0x4c) = sVar3 + -1;
      *(undefined1 *)(*(int *)((int)this + 0x48) + (int)(short)(sVar3 + -1)) = 0;
      if (*(short *)((int)this + 0x62) != 0) {
        (**(code **)(iVar7 + 0xb4))();
      }
      DVar4 = GetTickCount();
      *(undefined2 *)((int)this + 0x54) = 1;
      *(float *)((int)this + 0x58) = (float)DVar4;
      *(undefined2 *)((int)this + -0x58) = 1;
      return;
    }
    if (iVar2 != 3) {
      if (iVar2 != 5) {
        return;
      }
      (**(code **)(iVar7 + 0xa0))();
      return;
    }
  }
  (**(code **)(iVar7 + 0xa0))();
  return;
}


