
/* ==== FUN_0045af30 @ 0045af30 ==== 
 * signature: undefined __thiscall FUN_0045af30(void * this, undefined2 param_1)
 * body: 0045af30-0045b1d6
 */

void __thiscall FUN_0045af30(void *this,undefined2 param_1)

{
  void *this_00;
  undefined4 local_8;
  undefined4 local_4;
  
  switch(param_1) {
  case 0x48:
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    FUN_004ae000();
    return;
  case 0x49:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    __ftol();
    FUN_00456680();
    return;
  case 0x4a:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    __ftol();
    FUN_00456680();
    return;
  case 0x4b:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    __ftol();
    FUN_00456680();
    return;
  case 0x4c:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    __ftol();
    FUN_00456680();
    return;
  case 0x4d:
    FUN_0045bc80((void *)((int)this + 0x18),&local_8);
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    __ftol();
    FUN_00456680();
    return;
  case 0x4e:
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    FUN_004ae000();
    return;
  case 0x4f:
    this_00 = (void *)((int)this + 0x18);
    FUN_0045bc80(this_00,&local_8);
    FUN_0045bc80(this_00,&local_4);
    FUN_0045bca0(this_00,&param_1);
    __ftol();
    __ftol();
    FUN_00456690();
switchD_0045af48_caseD_50:
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    FUN_004ae000();
    return;
  case 0x50:
    goto switchD_0045af48_caseD_50;
  case 0x51:
    FUN_0045bca0((void *)((int)this + 0x18),&param_1);
    FUN_004ae000();
    return;
  default:
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0x254,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Bad_error__unknown_opcode__ld__008076c0);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
    return;
  }
}


