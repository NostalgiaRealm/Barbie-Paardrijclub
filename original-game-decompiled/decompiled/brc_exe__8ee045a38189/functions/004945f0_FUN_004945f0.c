
/* ==== FUN_004945f0 @ 004945f0 ==== 
 * signature: undefined __thiscall FUN_004945f0(void * this, short param_1, uint * param_2, int * param_3, ushort * param_4, short param_5, short param_6, short * param_7, short param_8)
 * body: 004945f0-0049498f
 */

void __thiscall
FUN_004945f0(void *this,short param_1,uint *param_2,int *param_3,ushort *param_4,short param_5,
            short param_6,short *param_7,short param_8)

{
  uint uVar1;
  uint uVar2;
  HDC hdc;
  COLORREF CVar3;
  int iVar4;
  short sVar5;
  uint *puVar6;
  
  uVar2 = FUN_00469d10(param_4);
  hdc = (HDC)(**(code **)(*(int *)this + 0xac))();
  sVar5 = 0;
  if (hdc != (HDC)0x0) {
    if (param_5 == 1) {
      if (0 < param_1) {
        _param_5 = (int)param_1;
        _param_1 = 0;
        do {
          if (sVar5 == 0) {
            *param_2 = 0;
          }
          if (*param_7 == 0) {
            CVar3 = GetPixel(hdc,_param_1,(int)param_6);
            if (CVar3 != uVar2) goto LAB_004948a8;
            *param_7 = 1;
            DAT_00825400 = (char)*param_3;
          }
          else if ((char)*param_3 != DAT_00825400) {
LAB_004948a8:
            *param_2 = *param_2 | 1 << (0x1fU - (char)sVar5 & 0x1f);
          }
          if (sVar5 == 0x1f) {
            uVar1 = *param_2;
            param_8 = param_8 + -1;
            *param_2 = (uVar1 << 0x10 | uVar1 & 0xff00) << 8 |
                       (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
            sVar5 = 0;
            param_2 = param_2 + 1;
          }
          else {
            sVar5 = sVar5 + 1;
          }
          param_3 = (int *)((int)param_3 + 1);
          _param_1 = _param_1 + 1;
          _param_5 = _param_5 + -1;
        } while (_param_5 != 0);
      }
      puVar6 = param_2;
      if (sVar5 != 0) {
        uVar2 = *param_2;
        puVar6 = param_2 + 1;
        param_8 = param_8 + -1;
        *param_2 = (uVar2 << 0x10 | uVar2 & 0xff00) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
      }
      if (param_8 != 0) {
        for (iVar4 = (int)param_8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
      }
    }
    else {
      if (param_5 == 2) {
        if (0 < param_1) {
          _param_5 = (int)param_1;
          _param_1 = 0;
          do {
            if (sVar5 == 0) {
              *param_2 = 0;
            }
            if (*param_7 == 0) {
              CVar3 = GetPixel(hdc,_param_1,(int)param_6);
              if (CVar3 != uVar2) goto LAB_00494773;
              *param_7 = 1;
              DAT_00825404 = (short)*param_3;
            }
            else if ((short)*param_3 != DAT_00825404) {
LAB_00494773:
              *param_2 = *param_2 | 1 << (0x1fU - (char)sVar5 & 0x1f);
            }
            if (sVar5 == 0x1f) {
              uVar1 = *param_2;
              param_8 = param_8 + -1;
              *param_2 = (uVar1 << 0x10 | uVar1 & 0xff00) << 8 |
                         (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
              sVar5 = 0;
              param_2 = param_2 + 1;
            }
            else {
              sVar5 = sVar5 + 1;
            }
            param_3 = (int *)((int)param_3 + 2);
            _param_1 = _param_1 + 1;
            _param_5 = _param_5 + -1;
          } while (_param_5 != 0);
        }
      }
      else {
        if (param_5 != 4) {
          return;
        }
        if (0 < param_1) {
          _param_5 = (int)param_1;
          _param_1 = 0;
          do {
            if (sVar5 == 0) {
              *param_2 = 0;
            }
            if (*param_7 == 0) {
              CVar3 = GetPixel(hdc,_param_1,(int)param_6);
              if (CVar3 != uVar2) goto LAB_0049468b;
              *param_7 = 1;
              DAT_00825410 = *param_3;
            }
            else if (*param_3 != DAT_00825410) {
LAB_0049468b:
              *param_2 = *param_2 | 1 << (0x1fU - (char)sVar5 & 0x1f);
            }
            if (sVar5 == 0x1f) {
              uVar1 = *param_2;
              param_8 = param_8 + -1;
              *param_2 = (uVar1 << 0x10 | uVar1 & 0xff00) << 8 |
                         (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
              sVar5 = 0;
              param_2 = param_2 + 1;
            }
            else {
              sVar5 = sVar5 + 1;
            }
            param_3 = param_3 + 1;
            _param_1 = _param_1 + 1;
            _param_5 = _param_5 + -1;
          } while (_param_5 != 0);
        }
      }
      puVar6 = param_2;
      if (sVar5 != 0) {
        uVar2 = *param_2;
        puVar6 = param_2 + 1;
        param_8 = param_8 + -1;
        *param_2 = (uVar2 << 0x10 | uVar2 & 0xff00) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
      }
      if (param_8 != 0) {
        for (iVar4 = (int)param_8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        return;
      }
    }
  }
  return;
}


