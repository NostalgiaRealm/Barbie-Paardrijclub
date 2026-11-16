
/* ==== FUN_00459f40 @ 00459f40 ==== 
 * signature: undefined __thiscall FUN_00459f40(void * this, uint param_1)
 * body: 00459f40-0045a510
 */

void __thiscall FUN_00459f40(void *this,uint param_1)

{
  uint uVar1;
  void *pvVar2;
  float10 fVar3;
  ulonglong uVar4;
  longlong lVar5;
  float local_8;
  float local_4;
  
  switch((short)param_1) {
  case 0xd:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bca0(pvVar2,(undefined2 *)&param_1);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bda0(*(void **)(*(int *)((int)this + 0xc) + (short)param_1 * 4),local_4);
    FUN_0045bc30(pvVar2,local_4);
    return;
  case 0xe:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_8);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc30(pvVar2,local_4 + local_8);
    return;
  case 0xf:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_8);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc30(pvVar2,local_4 - local_8);
    return;
  case 0x10:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_8);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc30(pvVar2,local_4 * local_8);
    return;
  case 0x11:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_8);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc30(pvVar2,local_4 / local_8);
    return;
  case 0x12:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_8);
    FUN_0045bc80(pvVar2,&local_4);
    lVar5 = __ftol();
    uVar4 = __ftol();
    param_1 = (uint)((longlong)((ulonglong)(uint)((int)uVar4 >> 0x1f) << 0x20 | uVar4 & 0xffffffff)
                    % (longlong)(int)lVar5);
    FUN_0045bc30(pvVar2,(float)(int)param_1);
    return;
  case 0x13:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    FUN_0045bc30((void *)((int)this + 0x18),-local_8);
    return;
  case 0x14:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_8);
    FUN_0045bc80(pvVar2,&local_4);
    fVar3 = (float10)FUN_007de960();
    FUN_0045bc30(pvVar2,(float)fVar3);
    return;
  case 0x15:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    uVar1 = FUN_007dde82();
    lVar5 = __ftol();
    param_1 = (int)uVar1 % (int)lVar5;
    FUN_0045bc30((void *)((int)this + 0x18),(float)(int)param_1 - -1.0);
    return;
  case 0x16:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    fVar3 = (float10)fsin((float10)local_8);
    FUN_0045bc30((void *)((int)this + 0x18),(float)fVar3);
    return;
  case 0x17:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    fVar3 = (float10)fcos((float10)local_8);
    FUN_0045bc30((void *)((int)this + 0x18),(float)fVar3);
    return;
  case 0x18:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    FUN_0045bc30((void *)((int)this + 0x18),SQRT(local_8));
    return;
  case 0x19:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    param_1 = (uint)(local_8 == local_4);
    FUN_0045bc30(pvVar2,(float)param_1);
    return;
  case 0x1a:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    param_1 = (uint)(local_8 != local_4);
    FUN_0045bc30(pvVar2,(float)param_1);
    return;
  case 0x1b:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    if ((local_8 != 0.0) || (param_1 = 0, local_4 != 0.0)) {
      param_1 = 1;
    }
    break;
  case 0x1c:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    if ((local_8 == 0.0) || (param_1 = 1, local_4 == 0.0)) {
      param_1 = 0;
    }
    FUN_0045bc30(pvVar2,(float)param_1);
    return;
  case 0x1d:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    param_1 = (uint)(local_8 == 0.0);
    FUN_0045bc30((void *)((int)this + 0x18),(float)param_1);
    return;
  case 0x1e:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    param_1 = (uint)(local_4 < local_8);
    FUN_0045bc30(pvVar2,(float)param_1);
    return;
  case 0x1f:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    param_1 = (uint)(local_4 <= local_8);
    FUN_0045bc30(pvVar2,(float)param_1);
    return;
  case 0x20:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    param_1 = (uint)(local_8 < local_4);
    FUN_0045bc30(pvVar2,(float)param_1);
    return;
  case 0x21:
    pvVar2 = (void *)((int)this + 0x18);
    FUN_0045bc80(pvVar2,&local_4);
    FUN_0045bc80(pvVar2,&local_8);
    param_1 = (uint)(local_8 <= local_4);
    FUN_0045bc30(pvVar2,(float)param_1);
    return;
  default:
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0x13f,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Bad_error__unknown_opcode__ld__008076c0);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
    return;
  }
  FUN_0045bc30(pvVar2,(float)param_1);
  return;
}


