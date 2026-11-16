
/* ==== FUN_0045b200 @ 0045b200 ==== 
 * signature: undefined __thiscall FUN_0045b200(void * this, short param_1)
 * body: 0045b200-0045b532
 */

void __thiscall FUN_0045b200(void *this,short param_1)

{
  void *pvVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined2 uVar6;
  short local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  switch(param_1) {
  case 0x3c:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bc80(pvVar1,&local_14);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_8);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_18);
    __ftol();
    __ftol();
    __ftol();
    __ftol();
    __ftol();
    FUN_00456550();
    return;
  case 0x3d:
    FUN_0045bc80((void *)((int)this + 0x18),&local_4);
    FUN_0045bc80((void *)((int)this + 0x18),&local_18);
    __ftol();
    __ftol();
    FUN_00456680();
    return;
  case 0x3e:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bc80(pvVar1,&local_14);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_8);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_18);
    lVar5 = __ftol();
    iVar3 = (int)lVar5;
    lVar5 = __ftol();
    iVar4 = (int)lVar5;
    lVar5 = __ftol();
    uVar6 = (undefined2)lVar5;
    lVar5 = __ftol();
    sVar2 = (short)lVar5;
    lVar5 = __ftol();
    FUN_00456560(*(void **)((int)this + 0x94),*(int *)(*(int *)((int)this + 0xc) + param_1 * 4),
                 (int)lVar5,sVar2,uVar6,iVar4,iVar3);
    return;
  case 0x3f:
    FUN_0045bca0((void *)((int)this + 0x18),&local_1e);
    FUN_004565c0(*(void **)((int)this + 0x94),*(int *)(*(int *)((int)this + 0xc) + local_1e * 4));
    return;
  case 0x40:
    FUN_0045bca0((void *)((int)this + 0x18),&local_1e);
    FUN_00456620(*(void **)((int)this + 0x94),*(int *)(*(int *)((int)this + 0xc) + local_1e * 4));
    return;
  case 0x41:
    FUN_0045bc80((void *)((int)this + 0x18),&local_18);
    lVar5 = __ftol();
    FUN_00456650(*(void **)((int)this + 0x94),(short)lVar5);
    return;
  case 0x42:
    FUN_00456670(*(int *)((int)this + 0x94));
    return;
  case 0x43:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_14);
    FUN_0045bca0(pvVar1,&local_1c);
    FUN_0045bca0(pvVar1,&local_1a);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_18);
    __ftol();
    __ftol();
    FUN_004563a0();
    return;
  case 0x44:
    FUN_0045bca0((void *)((int)this + 0x18),&local_1e);
    FUN_004ae000();
    return;
  case 0x45:
    FUN_0046c2a0();
    return;
  default:
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0x296,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Bad_error__unknown_opcode__ld__008076c0);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
    return;
  }
}


