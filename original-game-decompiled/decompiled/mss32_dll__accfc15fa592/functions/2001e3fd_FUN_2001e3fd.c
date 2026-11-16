
/* ==== FUN_2001e3fd @ 2001e3fd ==== 
 * signature: undefined __thiscall FUN_2001e3fd(void * this, undefined4 * param_1, undefined4 * param_2, byte * param_3, uint * param_4, int * param_5, undefined4 * param_6, uint param_7, int param_8, int param_9, uint param_10)
 * body: 2001e3fd-2001e480;2001e4a1-2001e8b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_2001e3fd(void *this,undefined4 *param_1,undefined4 *param_2,byte *param_3,uint *param_4,
            int *param_5,undefined4 *param_6,uint param_7,int param_8,int param_9,uint param_10)

{
  short sVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int *unaff_EDI;
  bool bVar8;
  int *local_8;
  
  _DAT_20037434 = param_7 >> 0x10;
  _DAT_20037430 = param_7 << 0x10;
  _DAT_20037438 = _DAT_20037434 + 1;
  if ((param_10 & 2) != 0) {
    _DAT_20037434 = _DAT_20037434 << 1;
    _DAT_20037438 = _DAT_20037438 * 2;
  }
  piVar4 = (int *)*param_2;
  if (((param_10 & 4) == 0) || ((int)param_7 < 0x10001)) {
    piVar4 = (int *)((int)piVar4 << 0x10);
  }
  pbVar7 = (byte *)*param_1;
  piVar5 = piVar4;
  piVar3 = local_8;
  if ((pbVar7 < param_3) && (unaff_EDI = (int *)*param_4, this = param_5, unaff_EDI < param_5)) {
    local_8 = (int *)*param_6;
    piVar3 = local_8;
    switch(param_10 & 7) {
    case 0:
      do {
        *unaff_EDI = *unaff_EDI + (short)((ushort)*pbVar7 << 8 ^ 0x8000) * param_8;
        bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
        piVar5 = (int *)((int)piVar5 + _DAT_20037430);
        unaff_EDI = unaff_EDI + 1;
        pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
        if (param_5 <= unaff_EDI) break;
      } while (pbVar7 < param_3);
      break;
    case 1:
      do {
        iVar6 = (int)(short)((ushort)*pbVar7 << 8 ^ 0x8000);
        *unaff_EDI = *unaff_EDI + iVar6 * param_8;
        unaff_EDI[1] = unaff_EDI[1] + iVar6 * param_9;
        bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
        piVar5 = (int *)((int)piVar5 + _DAT_20037430);
        unaff_EDI = unaff_EDI + 2;
        pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
        if (param_5 <= unaff_EDI) break;
      } while (pbVar7 < param_3);
      break;
    case 2:
      do {
        *unaff_EDI = *unaff_EDI + *(short *)pbVar7 * param_8;
        bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
        piVar5 = (int *)((int)piVar5 + _DAT_20037430);
        unaff_EDI = unaff_EDI + 1;
        pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
        if (param_5 <= unaff_EDI) break;
      } while (pbVar7 < param_3);
      break;
    case 3:
      do {
        sVar1 = *(short *)pbVar7;
        *unaff_EDI = *unaff_EDI + sVar1 * param_8;
        unaff_EDI[1] = unaff_EDI[1] + sVar1 * param_9;
        bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
        piVar5 = (int *)((int)piVar5 + _DAT_20037430);
        unaff_EDI = unaff_EDI + 2;
        pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
        if (param_5 <= unaff_EDI) break;
      } while (pbVar7 < param_3);
      break;
    case 4:
      if ((int)param_7 < 0x10001) {
        do {
          piVar3 = (int *)(int)(short)((ushort)*pbVar7 << 8 ^ 0x8000);
          *unaff_EDI = *unaff_EDI +
                       (((int)(((uint)piVar5 >> 0x10) * (int)piVar3) >> 0x10) +
                       ((int)((0xffff - ((uint)piVar5 >> 0x10)) * (int)local_8) >> 0x10)) * param_8;
          bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
          piVar5 = (int *)((int)piVar5 + _DAT_20037430);
          unaff_EDI = unaff_EDI + 1;
          pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
          this = local_8;
          if (param_5 <= unaff_EDI) break;
          local_8 = piVar3;
        } while (pbVar7 < param_3);
      }
      else {
        piVar5 = (int *)(int)(short)((ushort)*pbVar7 << 8 ^ 0x8000);
        iVar6 = 1;
        this = piVar4;
        while (piVar3 = local_8, unaff_EDI < param_5) {
          lVar2 = (longlong)(int)piVar5 * (longlong)*(int *)(iVar6 * 4 + 0x2003743c);
          local_8 = (int *)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10);
          *unaff_EDI = *unaff_EDI + (int)local_8 * param_8;
          this = (void *)((int)this + param_7);
          piVar5 = (int *)0x0;
          iVar6 = 0;
          unaff_EDI = unaff_EDI + 1;
          while (0xffff < (int)this) {
            this = (void *)((int)this + -0x10000);
            pbVar7 = pbVar7 + 1;
            piVar3 = local_8;
            if (param_3 <= pbVar7) goto LAB_2001e87e;
            piVar5 = (int *)((int)piVar5 + (int)(short)((ushort)*pbVar7 << 8 ^ 0x8000));
            iVar6 = iVar6 + 1;
          }
        }
      }
      break;
    case 5:
      if ((int)param_7 < 0x10001) {
        do {
          piVar3 = (int *)(int)(short)((ushort)*pbVar7 << 8 ^ 0x8000);
          iVar6 = ((int)(((uint)piVar5 >> 0x10) * (int)piVar3) >> 0x10) +
                  ((int)((0xffff - ((uint)piVar5 >> 0x10)) * (int)local_8) >> 0x10);
          *unaff_EDI = *unaff_EDI + iVar6 * param_8;
          unaff_EDI[1] = unaff_EDI[1] + iVar6 * param_9;
          bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
          piVar5 = (int *)((int)piVar5 + _DAT_20037430);
          unaff_EDI = unaff_EDI + 2;
          pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
          this = local_8;
          if (param_5 <= unaff_EDI) break;
          local_8 = piVar3;
        } while (pbVar7 < param_3);
      }
      else {
        piVar5 = (int *)(int)(short)((ushort)*pbVar7 << 8 ^ 0x8000);
        iVar6 = 1;
        this = piVar4;
        while (piVar3 = local_8, unaff_EDI < param_5) {
          lVar2 = (longlong)(int)piVar5 * (longlong)*(int *)(iVar6 * 4 + 0x2003743c);
          local_8 = (int *)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10);
          *unaff_EDI = *unaff_EDI + (int)local_8 * param_8;
          unaff_EDI[1] = unaff_EDI[1] + (int)local_8 * param_9;
          this = (void *)((int)this + param_7);
          piVar5 = (int *)0x0;
          iVar6 = 0;
          unaff_EDI = unaff_EDI + 2;
          while (0xffff < (int)this) {
            this = (void *)((int)this + -0x10000);
            pbVar7 = pbVar7 + 1;
            piVar3 = local_8;
            if (param_3 <= pbVar7) goto LAB_2001e87e;
            piVar5 = (int *)((int)piVar5 + (int)(short)((ushort)*pbVar7 << 8 ^ 0x8000));
            iVar6 = iVar6 + 1;
          }
        }
      }
      break;
    case 6:
      if ((int)param_7 < 0x10001) {
        do {
          piVar3 = (int *)(int)*(short *)pbVar7;
          *unaff_EDI = *unaff_EDI +
                       (((int)(((uint)piVar5 >> 0x10) * (int)piVar3) >> 0x10) +
                       ((int)((0xffff - ((uint)piVar5 >> 0x10)) * (int)local_8) >> 0x10)) * param_8;
          bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
          piVar5 = (int *)((int)piVar5 + _DAT_20037430);
          unaff_EDI = unaff_EDI + 1;
          pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
          this = local_8;
          if (param_5 <= unaff_EDI) break;
          local_8 = piVar3;
        } while (pbVar7 < param_3);
      }
      else {
        piVar5 = (int *)(int)*(short *)pbVar7;
        iVar6 = 1;
        this = piVar4;
        while (piVar3 = local_8, unaff_EDI < param_5) {
          lVar2 = (longlong)(int)piVar5 * (longlong)*(int *)(iVar6 * 4 + 0x2003743c);
          local_8 = (int *)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10);
          *unaff_EDI = *unaff_EDI + (int)local_8 * param_8;
          this = (void *)((int)this + param_7);
          piVar5 = (int *)0x0;
          iVar6 = 0;
          unaff_EDI = unaff_EDI + 1;
          while (0xffff < (int)this) {
            this = (void *)((int)this + -0x10000);
            pbVar7 = pbVar7 + 2;
            piVar3 = local_8;
            if (param_3 <= pbVar7) goto LAB_2001e87e;
            piVar5 = (int *)((int)piVar5 + (int)*(short *)pbVar7);
            iVar6 = iVar6 + 1;
          }
        }
      }
      break;
    case 7:
      if ((int)param_7 < 0x10001) {
        do {
          piVar3 = (int *)(int)*(short *)pbVar7;
          iVar6 = ((int)(((uint)piVar5 >> 0x10) * (int)piVar3) >> 0x10) +
                  ((int)((0xffff - ((uint)piVar5 >> 0x10)) * (int)local_8) >> 0x10);
          *unaff_EDI = *unaff_EDI + iVar6 * param_8;
          unaff_EDI[1] = unaff_EDI[1] + iVar6 * param_9;
          bVar8 = CARRY4((uint)piVar5,_DAT_20037430);
          piVar5 = (int *)((int)piVar5 + _DAT_20037430);
          unaff_EDI = unaff_EDI + 2;
          pbVar7 = pbVar7 + *(int *)(&DAT_20037434 + (uint)bVar8 * 4);
          this = local_8;
          if (param_5 <= unaff_EDI) break;
          local_8 = piVar3;
        } while (pbVar7 < param_3);
      }
      else {
        piVar5 = (int *)(int)*(short *)pbVar7;
        iVar6 = 1;
        this = piVar4;
        while (piVar3 = local_8, unaff_EDI < param_5) {
          lVar2 = (longlong)(int)piVar5 * (longlong)*(int *)(iVar6 * 4 + 0x2003743c);
          local_8 = (int *)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10);
          *unaff_EDI = *unaff_EDI + (int)local_8 * param_8;
          unaff_EDI[1] = unaff_EDI[1] + (int)local_8 * param_9;
          this = (void *)((int)this + param_7);
          piVar5 = (int *)0x0;
          iVar6 = 0;
          unaff_EDI = unaff_EDI + 2;
          while (0xffff < (int)this) {
            this = (void *)((int)this + -0x10000);
            pbVar7 = pbVar7 + 2;
            piVar3 = local_8;
            if (param_3 <= pbVar7) goto LAB_2001e87e;
            piVar5 = (int *)((int)piVar5 + (int)*(short *)pbVar7);
            iVar6 = iVar6 + 1;
          }
        }
      }
    }
  }
LAB_2001e87e:
  local_8 = piVar3;
  if (((param_10 & 4) == 0) || ((int)param_7 < 0x10001)) {
    this = (void *)((uint)piVar5 >> 0x10);
  }
  *param_1 = pbVar7;
  *param_4 = (uint)unaff_EDI;
  *param_2 = this;
  *param_6 = local_8;
  return;
}


