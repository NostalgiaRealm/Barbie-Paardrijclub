
/* ==== FUN_0045a870 @ 0045a870 ==== 
 * signature: undefined __thiscall FUN_0045a870(void * this, short param_1)
 * body: 0045a870-0045aef1
 */

void __thiscall FUN_0045a870(void *this,short param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  short local_1c;
  undefined2 local_1a;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  switch(param_1) {
  case 0x2b:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_14);
    __ftol();
    lVar5 = __ftol();
    FUN_00456150(*(void **)((int)this + 0x94),*(int *)(*(int *)((int)this + 0xc) + param_1 * 4),
                 (int)lVar5);
    return;
  case 0x2c:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_14);
    __ftol();
    lVar5 = __ftol();
    iVar2 = (int)lVar5;
    lVar5 = __ftol();
    iVar3 = (int)lVar5;
    lVar5 = __ftol();
    FUN_004562c0(*(void **)((int)this + 0x94),*(int *)(*(int *)((int)this + 0xc) + param_1 * 4),
                 (int)lVar5,iVar3,iVar2);
    return;
  case 0x2d:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_14);
    __ftol();
    __ftol();
    __ftol();
    __ftol();
    FUN_004563a0();
    return;
  case 0x2e:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bca0(pvVar1,&local_1a);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_14);
    __ftol();
    __ftol();
    FUN_00456930();
    return;
  case 0x2f:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_14);
    __ftol();
    __ftol();
    __ftol();
    __ftol();
    FUN_004563a0();
    return;
  case 0x30:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_4);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bca0(pvVar1,&local_1a);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bc80(pvVar1,&local_14);
    __ftol();
    __ftol();
    __ftol();
    __ftol();
    FUN_00456550();
    return;
  case 0x31:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bca0(pvVar1,&local_1a);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bc80(pvVar1,&local_8);
    FUN_0045bca0(pvVar1,&local_1c);
    __ftol();
    lVar5 = __ftol();
    FUN_00456210(*(void **)((int)this + 0x94),*(int *)(*(int *)((int)this + 0xc) + local_1c * 4),
                 (int)lVar5);
    return;
  case 0x32:
    FUN_0045bca0((void *)((int)this + 0x18),&local_1c);
    FUN_004563b0(*(int *)(*(int *)((int)this + 0xc) + local_1c * 4));
    return;
  case 0x33:
    FUN_0045bca0((void *)((int)this + 0x18),&local_1c);
    FUN_004563f0(*(int *)(*(int *)((int)this + 0xc) + local_1c * 4));
    return;
  case 0x34:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_4);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bca0(pvVar1,&local_1c);
    __ftol();
    __ftol();
    __ftol();
    __ftol();
    FUN_00456550();
    return;
  case 0x35:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_10);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bca0(pvVar1,&param_1);
    FUN_0045bca0(pvVar1,&local_1c);
    iVar2 = *(int *)((int)this + 0xc);
    lVar5 = __ftol();
    iVar3 = (int)lVar5;
    lVar5 = __ftol();
    iVar4 = (int)lVar5;
    lVar5 = __ftol();
    FUN_00456420(*(int *)(iVar2 + local_1c * 4),*(int *)(iVar2 + param_1 * 4),(int)lVar5,iVar4,iVar3
                );
    return;
  case 0x36:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_c);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bc80(pvVar1,&local_8);
    FUN_0045bca0(pvVar1,&local_1c);
    __ftol();
    __ftol();
    __ftol();
    FUN_00456930();
    return;
  case 0x37:
    FUN_0046c2a0();
    return;
  case 0x38:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bc80(pvVar1,&local_8);
    FUN_0045bc80(pvVar1,&local_14);
    FUN_0045bca0(pvVar1,&local_1c);
    FUN_00456500(*(int *)(*(int *)((int)this + 0xc) + local_1c * 4),local_14,local_8,local_18);
    return;
  case 0x39:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar1,&local_18);
    FUN_0045bc80(pvVar1,&local_8);
    FUN_0045bc80(pvVar1,&local_14);
    FUN_0045bca0(pvVar1,&local_1c);
    FUN_004564b0(*(int *)(*(int *)((int)this + 0xc) + local_1c * 4),local_14,local_8,local_18);
    return;
  default:
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0x219,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Bad_error__unknown_opcode__ld__008076c0);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
    return;
  }
}


