
/* ==== FUN_0047c840 @ 0047c840 ==== 
 * signature: undefined __thiscall FUN_0047c840(void * this, short * param_1)
 * body: 0047c840-0047c955
 */

void __thiscall FUN_0047c840(void *this,short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  short sStack_c;
  short sStack_a;
  short sStack_8;
  short sStack_6;
  undefined2 uStack_4;
  
  piVar5 = *(int **)((int)this + 0x24);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Original ECX receiver at each call; +0c calls each push
                       five DWORDs and have no caller cleanup, with identical stack depth at common
                       successor 0047c936. Other virtual calls push no stack args; +78 result is
                       tested in AX. Preserving these exact stack effects restores saved lock-count
                       branch 0047c93e. */
  if ((piVar5 != (int *)0x0) && (uVar8 = (**(code **)(*piVar5 + 0x78))((uchar *)piVar5), uVar8 != 0)
     ) {
    return;
  }
  piVar5 = *(int **)((int)this + 0x2c);
  iVar6 = piVar5[6];
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Original ECX receiver at each call; +0c calls each push
                       five DWORDs and have no caller cleanup, with identical stack depth at common
                       successor 0047c936. Other virtual calls push no stack args; +78 result is
                       tested in AX. Preserving these exact stack effects restores saved lock-count
                       branch 0047c93e. */
  (**(code **)(*piVar5 + 0x58))((uchar *)piVar5);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Original ECX receiver at each call; +0c calls each push
                       five DWORDs and have no caller cleanup, with identical stack depth at common
                       successor 0047c936. Other virtual calls push no stack args; +78 result is
                       tested in AX. Preserving these exact stack effects restores saved lock-count
                       branch 0047c93e. */
  (**(code **)(*(int *)this + 0x48))(this);
  sStack_8 = *(short *)((int)this + 0x28);
  sStack_6 = *(short *)((int)this + 0x2a);
  sStack_c = 0;
  sVar1 = param_1[3];
  sStack_a = 0;
  if ((((sVar1 < 1) || (sVar2 = param_1[2], sVar2 < 1)) || (sVar3 = param_1[1], sStack_6 <= sVar3))
     || (sVar4 = *param_1, sStack_8 <= sVar4)) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Original ECX receiver at each call; +0c calls each push
                       five DWORDs and have no caller cleanup, with identical stack depth at common
                       successor 0047c936. Other virtual calls push no stack args; +78 result is
                       tested in AX. Preserving these exact stack effects restores saved lock-count
                       branch 0047c93e. */
    (**(code **)(**(int **)((int)this + 0x2c) + 0xc))
              ((uchar *)*(int **)((int)this + 0x2c),1,1,0,0,0);
  }
  else {
    if (-1 < sVar4) {
      sStack_c = sVar4;
    }
    if (-1 < sVar3) {
      sStack_a = sVar3;
    }
    if (sVar2 < sStack_8) {
      sStack_8 = sVar2;
    }
    if (sVar1 < sStack_6) {
      sStack_6 = sVar1;
    }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Original ECX receiver at each call; +0c calls each push
                       five DWORDs and have no caller cleanup, with identical stack depth at common
                       successor 0047c936. Other virtual calls push no stack args; +78 result is
                       tested in AX. Preserving these exact stack effects restores saved lock-count
                       branch 0047c93e. */
    (**(code **)(**(int **)((int)this + 0x2c) + 0xc))
              ((uchar *)*(int **)((int)this + 0x2c),
               CONCAT22(sStack_6,sStack_8) - CONCAT22(sStack_a,sStack_c),
               CONCAT22(uStack_4,sStack_6) - CONCAT22(sStack_8,sStack_a),0,0,0);
    iVar7 = *(int *)((int)this + 0x2c);
    *(int *)((int)this + 0x30) = CONCAT22(sStack_a,sStack_c);
    *(int *)((int)this + 0x34) = CONCAT22(sStack_6,sStack_8);
    sVar1 = *(short *)((int)this + 0x32);
    *(int *)(iVar7 + 0x1c) = (int)*(short *)((int)this + 0x30);
    *(int *)(iVar7 + 0x20) = (int)sVar1;
  }
  if (iVar6 != 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: Original ECX receiver at each call; +0c calls each push
                       five DWORDs and have no caller cleanup, with identical stack depth at common
                       successor 0047c936. Other virtual calls push no stack args; +78 result is
                       tested in AX. Preserving these exact stack effects restores saved lock-count
                       branch 0047c93e. */
    (**(code **)(**(int **)((int)this + 0x2c) + 0x40))((uchar *)*(int **)((int)this + 0x2c));
    *(int *)(*(int *)((int)this + 0x2c) + 0x18) = iVar6;
  }
  return;
}


