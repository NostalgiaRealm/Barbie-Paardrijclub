
/* ==== FUN_0041bf00 @ 0041bf00 ==== 
 * signature: void __thiscall FUN_0041bf00(void * this, uchar * arg0, uint arg1)
 * body: 0041bf00-0041c0f9
 * note: Native ABI from original argument pushes/RET and documented output references: Every toolbar constructor call in4317a0 pushes identifier0..6 then name; receiver ECX. Callee41c0f7 C20800 RET8. Arg2 assigned childHCAnim+68 and selects toolbar object behavior.
 */

/* Native ABI from original argument pushes/RET and documented output references: Every toolbar
   constructor call in4317a0 pushes identifier0..6 then name; receiver ECX. Callee41c0f7 C20800
   RET8. Arg2 assigned childHCAnim+68 and selects toolbar object behavior. */

void __thiscall FUN_0041bf00(void *this,uchar *arg0,uint arg1)

{
  int iVar1;
  void *this_00;
  int *piVar2;
  undefined4 *puVar3;
  void *unaff_EBP;
  int unaff_EDI;
  void *pvStack_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_007ea8c1;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x94);
  ExceptionList = &pvStack_c;
  this_00 = operator_new(200);
  local_4 = (void *)0x0;
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0040ebd0(this_00,(int)this,0);
  }
  local_4 = (void *)0xffffffff;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: 0040ebd0 sets primaryvtable7f1268; slot0c is0040ed10,
                       two stack string params with RET8 at0040ede7. Original caller pushes null
                       then name at41bf56/57, receiverECX. */
  (**(code **)(*piVar2 + 0xc))((uchar *)piVar2,arg0,(uchar *)0x0);
  *(uint *)(piVar2[0x2b] + 0x68) = arg1;
  *(undefined2 *)(piVar2[0x2b] + 0x84) = 0;
  (**(code **)(*(int *)piVar2[0x2b] + 4))
            (*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),0x453b8000);
  iVar1 = **(int **)((int)this + 0xdc);
  piVar2 = FUN_0041e8b0();
  FUN_0041e920(piVar2 + 2,(undefined4 *)&stack0xffffffe0);
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  *(int *)((int)this + 0xe0) = *(int *)((int)this + 0xe0) + 1;
  if (local_4 == (void *)0x1) {
    if (*(int *)((int)this + 0xd8) == 0) {
      local_4 = operator_new(0x70);
      if (local_4 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_004059a0(local_4,(int)this);
      }
      *(undefined4 **)((int)this + 0xd8) = puVar3;
    }
    *(undefined4 *)(*(int *)((int)this + 0xd8) + 0x24) = *(undefined4 *)(unaff_EDI + 0xac);
    ExceptionList = unaff_EBP;
    return;
  }
  if (local_4 == (void *)0x4) {
    if (*(int *)((int)this + 0xd4) == 0) {
      local_4 = operator_new(0x30);
      if (local_4 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00406ad0(local_4,(int)this);
      }
      *(undefined4 **)((int)this + 0xd4) = puVar3;
      FUN_004079b0(puVar3);
      FUN_00406b80(*(int *)((int)this + 0xd4));
      FUN_00407020(*(int *)((int)this + 0xd4));
      ExceptionList = unaff_EBP;
      return;
    }
  }
  else if (local_4 == (void *)0x5) {
    *(undefined4 *)(*(int *)(unaff_EDI + 0xac) + 0x11c) = 0x32cf;
  }
  ExceptionList = unaff_EBP;
  return;
}


