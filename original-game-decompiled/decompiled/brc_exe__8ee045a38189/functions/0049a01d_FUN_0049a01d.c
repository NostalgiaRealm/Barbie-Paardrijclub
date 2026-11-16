
/* ==== FUN_0049a01d @ 0049a01d ==== 
 * signature: undefined4 __thiscall FUN_0049a01d(void * this, undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 0049a01d-0049a01f
 */

undefined4 __thiscall FUN_0049a01d(void *this,undefined4 *param_1,undefined4 *param_2,short param_3)

{
  bool bVar1;
  bool bVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  
  *(undefined4 *)((int)this + 0x200) = *param_1;
  sVar8 = 0;
  *(undefined4 *)((int)this + 0x204) = *param_2;
  *(undefined4 *)((int)this + 0x208) = 0;
  sVar11 = **(short **)((int)this + 0x200);
  bVar1 = false;
  *(short **)((int)this + 0x200) = *(short **)((int)this + 0x200) + 1;
  bVar2 = false;
  *(short *)this = sVar11;
  sVar5 = 1;
  if ((short)(param_3 + -1) != 0) {
    _param_3 = (int)(short)(param_3 + -1);
    sVar10 = sVar11;
    sVar5 = 1;
    sVar7 = sVar8;
    do {
      sVar11 = **(short **)((int)this + 0x200);
      *(short **)((int)this + 0x200) = *(short **)((int)this + 0x200) + 1;
      sVar6 = sVar5 + 1;
      *(short *)((int)this + sVar5 * 2) = sVar11;
      sVar8 = sVar7;
      if (bVar1) {
        sVar5 = sVar6;
        if ((bVar1) && ((sVar11 != sVar10 || (bVar1 = bVar2, 0x80 < (int)sVar6 - (int)sVar7)))) {
          psVar4 = *(short **)((int)this + 0x204);
          *psVar4 = (sVar7 - sVar6) + 2;
          *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
          psVar4[1] = sVar10;
          *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
          *(short **)((int)this + 0x204) = psVar4 + 2;
          *(short *)this = sVar11;
          bVar2 = false;
          sVar8 = 0;
          sVar5 = 1;
          bVar1 = false;
        }
      }
      else if (sVar6 < 0x81) {
        sVar8 = sVar5;
        sVar5 = sVar6;
        if (sVar11 == sVar10) {
          if ((int)sVar6 - (int)sVar7 < 6) {
            sVar8 = sVar7;
            if (sVar7 == 0) goto LAB_0049a1e1;
          }
          else if (sVar7 < 1) {
LAB_0049a1e1:
            bVar2 = true;
            sVar8 = sVar7;
            bVar1 = true;
          }
          else {
            psVar4 = *(short **)((int)this + 0x204);
            *psVar4 = sVar7 + -1;
            psVar4 = psVar4 + 1;
            *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
            iVar9 = (int)sVar7;
            psVar3 = this;
            if (0 < iVar9) {
              do {
                *psVar4 = *psVar3;
                psVar4 = psVar4 + 1;
                iVar9 = iVar9 + -1;
                *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
                psVar3 = psVar3 + 1;
              } while (iVar9 != 0);
            }
            *(short **)((int)this + 0x204) = psVar4;
            bVar2 = true;
            sVar8 = sVar7;
            bVar1 = true;
          }
        }
      }
      else {
        psVar3 = *(short **)((int)this + 0x204) + 1;
        **(short **)((int)this + 0x204) = sVar5 + -1;
        *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
        iVar9 = (int)sVar5;
        psVar4 = this;
        if (0 < iVar9) {
          do {
            *psVar3 = *psVar4;
            psVar3 = psVar3 + 1;
            iVar9 = iVar9 + -1;
            *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
            psVar4 = psVar4 + 1;
          } while (iVar9 != 0);
        }
        *(short **)((int)this + 0x204) = psVar3;
        *(short *)this = sVar11;
        sVar8 = 0;
        sVar5 = 1;
      }
      _param_3 = _param_3 + -1;
      sVar10 = sVar11;
      sVar7 = sVar8;
    } while (_param_3 != 0);
  }
  if (bVar1) {
    if (!bVar1) goto LAB_0049a28d;
    psVar4 = *(short **)((int)this + 0x204);
    *psVar4 = (sVar8 - sVar5) + 1;
    *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
    psVar4[1] = sVar11;
    psVar4 = psVar4 + 2;
    *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
  }
  else {
    psVar4 = *(short **)((int)this + 0x204) + 1;
    **(short **)((int)this + 0x204) = sVar5 + -1;
    *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
    iVar9 = (int)sVar5;
    psVar3 = this;
    if (0 < iVar9) {
      do {
        *psVar4 = *psVar3;
        psVar4 = psVar4 + 1;
        iVar9 = iVar9 + -1;
        *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
        psVar3 = psVar3 + 1;
      } while (iVar9 != 0);
    }
  }
  *(short **)((int)this + 0x204) = psVar4;
LAB_0049a28d:
  *param_1 = *(undefined4 *)((int)this + 0x200);
  *param_2 = *(undefined4 *)((int)this + 0x204);
  return *(undefined4 *)((int)this + 0x208);
}


