
/* ==== FUN_700534a0 @ 700534a0 ==== 
 * signature: undefined4 __cdecl FUN_700534a0(int param_1, int param_2, int * param_3, SIZE_T * param_4)
 * body: 700534a0-70053676
 */

undefined4 __cdecl FUN_700534a0(int param_1,int param_2,int *param_3,SIZE_T *param_4)

{
  undefined4 uVar1;
  
  switch(*(uint *)(param_2 + 4) & 0xffff) {
  case 8:
    uVar1 = FUN_700529f0(param_1,param_2,param_3,param_4,1);
    return uVar1;
  case 9:
    uVar1 = FUN_700529f0(param_1,param_2,param_3,param_4,0);
    return uVar1;
  default:
    return 0x8000ffff;
  case 0xb:
    uVar1 = FUN_70052c00(param_1,param_2,param_3,param_4,1);
    return uVar1;
  case 0xc:
    uVar1 = FUN_70052c00(param_1,param_2,param_3,param_4,0);
    return uVar1;
  case 0xd:
    uVar1 = FUN_70052e50(param_1,param_2,param_3,param_4,7);
    return uVar1;
  case 0xe:
    uVar1 = FUN_70052e50(param_1,param_2,param_3,param_4,0x21);
    return uVar1;
  case 0xf:
    uVar1 = FUN_70052ec0(param_1,param_2,param_3,param_4,1);
    return uVar1;
  case 0x10:
    uVar1 = FUN_70052f90(param_1,param_2,param_3,param_4,1);
    return uVar1;
  case 0x11:
    uVar1 = FUN_70052ec0(param_1,param_2,param_3,param_4,0);
    return uVar1;
  case 0x12:
    uVar1 = FUN_70052f90(param_1,param_2,param_3,param_4,0);
    return uVar1;
  case 0x14:
    uVar1 = FUN_700530d0(param_1,param_2,param_3,param_4);
    return uVar1;
  case 0x1a:
    uVar1 = FUN_70053110(param_1,param_2,param_3,param_4);
    return uVar1;
  case 0x27:
    uVar1 = FUN_70052e50(param_1,param_2,param_3,param_4,0x105);
    return uVar1;
  case 0x28:
    uVar1 = FUN_70052e50(param_1,param_2,param_3,param_4,0x106);
    return uVar1;
  case 0x2a:
    uVar1 = FUN_70053310(param_1,param_2,param_3,param_4);
    return uVar1;
  case 0x2d:
    uVar1 = FUN_70053370(param_1,param_2,param_3,param_4);
    return uVar1;
  }
}


