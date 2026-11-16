
/* ==== FUN_0049a2b5 @ 0049a2b5 ==== 
 * signature: int __thiscall FUN_0049a2b5(void * this, int * param_1, int * param_2, short param_3)
 * body: 0049a2b5-0049a2bf
 */

int __thiscall FUN_0049a2b5(void *this,int *param_1,int *param_2,short param_3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  
  *(int *)((int)this + 0x400) = *param_1;
  sVar9 = 0;
  *(int *)((int)this + 0x404) = *param_2;
  *(undefined4 *)((int)this + 0x408) = 0;
  iVar10 = **(int **)((int)this + 0x400);
  bVar1 = false;
  *(int **)((int)this + 0x400) = *(int **)((int)this + 0x400) + 1;
  bVar2 = false;
  *(int *)this = iVar10;
  sVar5 = 1;
  if ((short)(param_3 + -1) != 0) {
    _param_3 = (int)(short)(param_3 + -1);
    iVar7 = iVar10;
    sVar5 = 1;
    sVar8 = sVar9;
    do {
      iVar10 = **(int **)((int)this + 0x400);
      *(int **)((int)this + 0x400) = *(int **)((int)this + 0x400) + 1;
      sVar6 = sVar5 + 1;
      *(int *)((int)this + sVar5 * 4) = iVar10;
      sVar9 = sVar8;
      if (bVar1) {
        sVar5 = sVar6;
        if ((bVar1) && ((iVar10 != iVar7 || (bVar1 = bVar2, 0x80 < (int)sVar6 - (int)sVar8)))) {
          piVar4 = *(int **)((int)this + 0x404);
          *piVar4 = ((int)sVar8 - (int)sVar6) + 2;
          *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
          piVar4[1] = iVar7;
          *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
          *(int **)((int)this + 0x404) = piVar4 + 2;
          *(int *)this = iVar10;
          bVar2 = false;
          sVar9 = 0;
          sVar5 = 1;
          bVar1 = false;
        }
      }
      else if (sVar6 < 0x81) {
        sVar9 = sVar5;
        sVar5 = sVar6;
        if (iVar10 == iVar7) {
          if ((int)sVar6 - (int)sVar8 < 6) {
            sVar9 = sVar8;
            if (sVar8 == 0) goto LAB_0049a47b;
          }
          else if (sVar8 < 1) {
LAB_0049a47b:
            bVar2 = true;
            sVar9 = sVar8;
            bVar1 = true;
          }
          else {
            iVar7 = (int)sVar8;
            piVar3 = *(int **)((int)this + 0x404) + 1;
            **(int **)((int)this + 0x404) = iVar7 + -1;
            *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
            piVar4 = this;
            if (0 < iVar7) {
              do {
                *piVar3 = *piVar4;
                piVar3 = piVar3 + 1;
                iVar7 = iVar7 + -1;
                *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
                piVar4 = piVar4 + 1;
              } while (iVar7 != 0);
            }
            *(int **)((int)this + 0x404) = piVar3;
            bVar2 = true;
            sVar9 = sVar8;
            bVar1 = true;
          }
        }
      }
      else {
        iVar7 = (int)sVar5;
        piVar3 = *(int **)((int)this + 0x404) + 1;
        **(int **)((int)this + 0x404) = iVar7 + -1;
        *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
        piVar4 = this;
        if (0 < iVar7) {
          do {
            *piVar3 = *piVar4;
            piVar3 = piVar3 + 1;
            iVar7 = iVar7 + -1;
            *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
            piVar4 = piVar4 + 1;
          } while (iVar7 != 0);
        }
        *(int **)((int)this + 0x404) = piVar3;
        *(int *)this = iVar10;
        sVar9 = 0;
        sVar5 = 1;
      }
      _param_3 = _param_3 + -1;
      iVar7 = iVar10;
      sVar8 = sVar9;
    } while (_param_3 != 0);
  }
  if (bVar1) {
    if (!bVar1) goto LAB_0049a529;
    piVar4 = *(int **)((int)this + 0x404);
    *piVar4 = ((int)sVar9 - (int)sVar5) + 1;
    *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
    piVar4[1] = iVar10;
    piVar4 = piVar4 + 2;
    *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  }
  else {
    iVar10 = (int)sVar5;
    piVar4 = *(int **)((int)this + 0x404) + 1;
    **(int **)((int)this + 0x404) = iVar10 + -1;
    *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
    piVar3 = this;
    if (0 < iVar10) {
      do {
        *piVar4 = *piVar3;
        piVar4 = piVar4 + 1;
        iVar10 = iVar10 + -1;
        *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
        piVar3 = piVar3 + 1;
      } while (iVar10 != 0);
    }
  }
  *(int **)((int)this + 0x404) = piVar4;
LAB_0049a529:
  *param_1 = *(int *)((int)this + 0x400);
  *param_2 = *(int *)((int)this + 0x404);
  return *(int *)((int)this + 0x408);
}


