
/* ==== FUN_5a003810 @ 5a003810 ==== 
 * signature: int __stdcall FUN_5a003810(void * param_1, uint param_2)
 * body: 5a003810-5a0039ef
 */

int FUN_5a003810(void *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  
  *(undefined4 *)((int)param_1 + 0x188) = 1;
  if (*(int *)((int)param_1 + 0x144) == 0) {
    iVar1 = -0x7789fce3;
  }
  else {
    if (*(uint *)((int)param_1 + 0x100) < param_2) {
      param_2 = *(uint *)((int)param_1 + 0x100);
    }
    if (param_2 < *(uint *)((int)param_1 + 0xe8)) {
      param_2 = *(uint *)((int)param_1 + 0xe8);
    }
    *(uint *)((int)param_1 + 0x110) = param_2;
    *(undefined4 *)((int)param_1 + 0x10c) = 0;
    if (*(uint *)((int)param_1 + 0xf4) == param_2) {
      iVar1 = 0;
    }
    else if ((*(uint *)((int)param_1 + 0xf4) < param_2) &&
            (*(uint *)((int)param_1 + 0xec) < *(uint *)((int)param_1 + 0x17c))) {
      while ((*(uint *)((int)param_1 + 0xf4) < param_2 &&
             (*(uint *)((int)param_1 + 0xec) < *(uint *)((int)param_1 + 0x17c)))) {
        puVar2 = (uint *)FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),*(int *)((int)param_1 + 0xec))
        ;
        iVar1 = FUN_5a0092f0(param_1,puVar2);
        if (iVar1 < 0) {
          return iVar1;
        }
        *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + 1;
      }
LAB_5a0039b1:
      if (*(uint *)((int)param_1 + 0x10c) < *(uint *)((int)param_1 + 0xf4)) {
        *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0xf4);
      }
      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) | 4;
      iVar1 = 0;
    }
    else {
      do {
        if ((*(uint *)((int)param_1 + 0xf4) <= param_2) || (*(int *)((int)param_1 + 0xec) == 0))
        goto LAB_5a0039b1;
        *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + -1;
        iVar1 = FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),*(int *)((int)param_1 + 0xec));
        iVar1 = FUN_5a00d6e0(param_1,iVar1);
      } while (-1 < iVar1);
    }
  }
  return iVar1;
}


