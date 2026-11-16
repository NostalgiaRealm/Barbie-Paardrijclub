
/* ==== FUN_00483f00 @ 00483f00 ==== 
 * signature: undefined4 __thiscall FUN_00483f00(void * this, ushort * param_1, uint param_2, int * param_3, uint * param_4)
 * body: 00483f00-00484100
 */

int __thiscall FUN_00483f00(void *this,ushort *param_1,uint param_2,int *param_3,uint *param_4)

{
  short *psVar1;
  uint *puVar2;
  ushort uVar5;
  uint uVar3;
  int *piVar4;
  int iVar6;
  ushort uVar7;
  short sVar8;
  undefined2 *puVar9;
  bool bVar10;
  int local_4;
  
  puVar2 = param_4;
  uVar7 = *param_1;
  uVar5 = (ushort)((uint)param_1 >> 0x10);
  if (param_2 == 0xffffffff) {
    return (uint)uVar5 << 0x10;
  }
  if (uVar7 < 7) {
    return (uint)uVar5 << 0x10;
  }
  sVar8 = 7;
  bVar10 = (1 << ((byte)uVar7 & 0x1f) & param_2) == 0;
  uVar3 = CONCAT22(uVar5,uVar7) + 0xffff;
  do {
    if (bVar10) {
      if ((param_2 & 1 << ((byte)uVar3 & 0x1f)) != 0) goto LAB_00483f8d;
    }
    else if ((param_2 & 1 << ((byte)uVar3 & 0x1f)) == 0) {
LAB_00483f8d:
      if (sVar8 != 0) break;
      goto LAB_00483fd1;
    }
    sVar8 = sVar8 + -1;
    uVar3 = uVar3 + 0xffff;
    if (sVar8 == 0) {
      return uVar3 & 0xffff0000;
    }
  } while( true );
LAB_00483f92:
  if (bVar10) {
    if ((param_2 & 1 << ((byte)uVar3 & 0x1f)) == 0) goto LAB_00483fcc;
  }
  else if ((param_2 & 1 << ((byte)uVar3 & 0x1f)) != 0) {
LAB_00483fcc:
    if (sVar8 != 0) {
      psVar1 = (short *)*param_4;
      if ((psVar1 == (short *)0x0) || (*psVar1 != 3)) {
        piVar4 = FUN_00483200(this,0x28,1,(int *)param_4);
        *puVar2 = (uint)piVar4;
        *(undefined2 *)piVar4 = 3;
        *(undefined2 *)(*puVar2 + 2) = 0x10;
        *(undefined2 *)(*puVar2 + 6) = 0;
        *(undefined2 *)(*puVar2 + 4) = 0;
        param_4 = (uint *)(*puVar2 + 8);
        DAT_008253e4 = 1;
      }
      else {
        psVar1[1] = psVar1[1] + 0x10;
        param_4 = (uint *)FUN_00483200(this,0x20,0,(int *)param_4);
      }
      piVar4 = param_3;
      local_4 = 4;
      uVar7 = *param_1;
      do {
        uVar3 = 0;
        iVar6 = 0x20;
        puVar9 = (undefined2 *)((int)&param_2 + 2);
        do {
          iVar6 = iVar6 + -0x10;
          puVar9 = puVar9 + 1;
          if ((param_2 & 1 << ((byte)uVar7 & 0x1f)) == 0) {
            *puVar9 = 0;
            uVar3 = uVar3 | 0xffff << ((byte)iVar6 & 0x1f);
          }
          else {
            *puVar9 = *(undefined2 *)*piVar4;
          }
          uVar7 = uVar7 - 1;
          *piVar4 = *piVar4 + 2;
        } while (iVar6 != 0);
        *param_4 = (uVar3 & 0xff00 | uVar3 << 0x10) << 8 | (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8;
        param_4[1] = (uint)param_3;
        param_4 = param_4 + 2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      *param_1 = *param_1 - 7;
      return CONCAT22(uVar5,1);
    }
LAB_00483fd1:
    return uVar3 & 0xffff0000;
  }
  sVar8 = sVar8 + -1;
  uVar3 = uVar3 + 0xffff;
  if (sVar8 == 0) {
    return uVar3 & 0xffff0000;
  }
  goto LAB_00483f92;
}


