
/* ==== FUN_00483830 @ 00483830 ==== 
 * signature: undefined4 __thiscall FUN_00483830(void * this, ushort * param_1, uint param_2, int * param_3, int * param_4)
 * body: 00483830-00483a1e
 */

int __thiscall FUN_00483830(void *this,ushort *param_1,uint param_2,int *param_3,int *param_4)

{
  short *psVar1;
  ushort uVar5;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  ushort uVar6;
  short sVar7;
  undefined1 *puVar8;
  int iVar9;
  bool bVar10;
  undefined1 local_4 [4];
  
  uVar6 = *param_1;
  uVar5 = (ushort)((uint)param_1 >> 0x10);
  if (param_2 == 0xffffffff) {
    return (uint)uVar5 << 0x10;
  }
  if (uVar6 < 7) {
    return (uint)uVar5 << 0x10;
  }
  sVar7 = 7;
  bVar10 = (1 << ((byte)uVar6 & 0x1f) & param_2) == 0;
  uVar2 = CONCAT22(uVar5,uVar6) + 0xffff;
  do {
    if (bVar10) {
      if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) != 0) goto LAB_004838bd;
    }
    else if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) == 0) {
LAB_004838bd:
      if (sVar7 != 0) break;
      goto LAB_00483903;
    }
    sVar7 = sVar7 + -1;
    uVar2 = uVar2 + 0xffff;
    if (sVar7 == 0) {
      return uVar2 & 0xffff0000;
    }
  } while( true );
LAB_004838c2:
  if (bVar10) {
    if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) == 0) goto LAB_004838fc;
  }
  else if ((param_2 & 1 << ((byte)uVar2 & 0x1f)) != 0) {
LAB_004838fc:
    if (sVar7 != 0) {
      psVar1 = (short *)*param_4;
      if ((psVar1 == (short *)0x0) || (*psVar1 != 3)) {
        piVar4 = FUN_00483200(this,0x18,1,param_4);
        *param_4 = (int)piVar4;
        *(undefined2 *)piVar4 = 3;
        *(undefined2 *)(*param_4 + 2) = 8;
        *(undefined2 *)(*param_4 + 6) = 0;
        *(undefined2 *)(*param_4 + 4) = 0;
        puVar3 = (uint *)(*param_4 + 8);
        DAT_008253e4 = 1;
      }
      else {
        psVar1[1] = psVar1[1] + 8;
        puVar3 = (uint *)FUN_00483200(this,0x10,0,param_4);
      }
      param_4 = (int *)0x2;
      uVar6 = *param_1;
      do {
        uVar2 = 0;
        iVar9 = 0x20;
        puVar8 = &stack0xfffffffb;
        do {
          iVar9 = iVar9 + -8;
          puVar8 = puVar8 + 1;
          if ((param_2 & 1 << ((byte)uVar6 & 0x1f)) == 0) {
            *puVar8 = 0;
            uVar2 = uVar2 | 0xff << ((byte)iVar9 & 0x1f);
          }
          else {
            *puVar8 = *(undefined1 *)*param_3;
          }
          uVar6 = uVar6 - 1;
          *param_3 = *param_3 + 1;
        } while (iVar9 != 0);
        *puVar3 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 >> 0x10 | uVar2 & 0xff0000) >> 8;
        puVar3[1] = (uint)this;
        param_4 = (int *)((int)param_4 + -1);
        puVar3 = puVar3 + 2;
      } while (param_4 != (int *)0x0);
      *param_1 = *param_1 - 7;
      return CONCAT22(uVar5,1);
    }
LAB_00483903:
    return uVar2 & 0xffff0000;
  }
  sVar7 = sVar7 + -1;
  uVar2 = uVar2 + 0xffff;
  if (sVar7 == 0) {
    return uVar2 & 0xffff0000;
  }
  goto LAB_004838c2;
}


