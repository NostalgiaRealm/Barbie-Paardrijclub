
/* ==== FUN_00484600 @ 00484600 ==== 
 * signature: undefined4 __thiscall FUN_00484600(void * this, ushort * param_1, uint param_2, int * param_3, uint * param_4)
 * body: 00484600-004847fd
 */

int __thiscall FUN_00484600(void *this,ushort *param_1,uint param_2,int *param_3,uint *param_4)

{
  short *psVar1;
  ushort uVar4;
  uint uVar2;
  int *piVar3;
  int iVar5;
  ushort uVar6;
  short sVar7;
  uint *puVar8;
  bool bVar9;
  int local_4;
  
  puVar8 = param_4;
  uVar6 = *param_1;
  uVar4 = (ushort)((uint)param_1 >> 0x10);
  if (param_2 == 0xffffffff) {
    return (uint)uVar4 << 0x10;
  }
  if (uVar6 < 7) {
    return (uint)uVar4 << 0x10;
  }
  sVar7 = 7;
  bVar9 = (1 << ((byte)uVar6 & 0x1f) & param_2) == 0;
  uVar2 = CONCAT22(uVar4,uVar6) + 0xffff;
  do {
    if (bVar9) {
      if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) != 0) goto LAB_0048468d;
    }
    else if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) == 0) {
LAB_0048468d:
      if (sVar7 != 0) break;
      goto LAB_004846d1;
    }
    sVar7 = sVar7 + -1;
    uVar2 = uVar2 + 0xffff;
    if (sVar7 == 0) {
      return uVar2 & 0xffff0000;
    }
  } while( true );
LAB_00484692:
  if (bVar9) {
    if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) == 0) goto LAB_004846cc;
  }
  else if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) != 0) {
LAB_004846cc:
    if (sVar7 != 0) {
      psVar1 = (short *)*param_4;
      if ((psVar1 == (short *)0x0) || (*psVar1 != 3)) {
        piVar3 = FUN_00483200(this,0x48,1,(int *)param_4);
        *puVar8 = (uint)piVar3;
        *(undefined2 *)piVar3 = 3;
        *(undefined2 *)(*puVar8 + 2) = 0x20;
        *(undefined2 *)(*puVar8 + 6) = 0;
        *(undefined2 *)(*puVar8 + 4) = 0;
        param_4 = (uint *)(*puVar8 + 8);
        DAT_008253e4 = 1;
      }
      else {
        psVar1[1] = psVar1[1] + 0x20;
        param_4 = (uint *)FUN_00483200(this,0x40,0,(int *)param_4);
      }
      piVar3 = param_3;
      local_4 = 8;
      uVar6 = *param_1;
      do {
        uVar2 = 0;
        iVar5 = 0x20;
        puVar8 = &param_2;
        do {
          iVar5 = iVar5 + -0x20;
          puVar8 = puVar8 + 1;
          if ((param_2 & 1 << ((byte)uVar6 & 0x1f)) == 0) {
            *puVar8 = 0;
            uVar2 = 0xffffffff;
          }
          else {
            *puVar8 = *(uint *)*piVar3;
          }
          uVar6 = uVar6 - 1;
          *piVar3 = *piVar3 + 4;
        } while (iVar5 != 0);
        *param_4 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
        param_4[1] = (uint)param_3;
        param_4 = param_4 + 2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      *param_1 = *param_1 - 7;
      return CONCAT22(uVar4,1);
    }
LAB_004846d1:
    return uVar2 & 0xffff0000;
  }
  sVar7 = sVar7 + -1;
  uVar2 = uVar2 + 0xffff;
  if (sVar7 == 0) {
    return uVar2 & 0xffff0000;
  }
  goto LAB_00484692;
}


