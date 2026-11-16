
undefined4 __thiscall FUN_0042b210(void *this,undefined4 param_1,short param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char acStack_20 [32];
  
  if ((param_2 < 0x54) || (0x72 < param_2)) {
    if ((param_2 < 0x78) || (0x96 < param_2)) {
      if ((param_2 < 0x9b) || (0xb9 < param_2)) {
        if ((param_2 < 0xc0) || (0xde < param_2)) {
          if ((param_2 < 0xe2) || (0x100 < param_2)) {
            if ((param_2 < 0x104) || (0x122 < param_2)) {
              return 0;
            }
            *(int *)(*(int *)((int)this + 0x1b8) + 0x288 +
                    *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4) =
                 *(int *)((int)this + 0x204) * 6 + 5;
            if (true) goto LAB_0042b382;
          }
          else {
            *(int *)(*(int *)((int)this + 0x1b8) + 0x288 +
                    *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4) =
                 *(int *)((int)this + 0x204) * 6 + 4;
            if (true) {
LAB_0042b382:
              FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_pickname_00803f48,-1,0,0,1,0,0x70,0xffff,
                           0,0);
            }
          }
        }
        else {
          *(int *)(*(int *)((int)this + 0x1b8) + 0x288 +
                  *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4) =
               *(int *)((int)this + 0x204) * 6 + 3;
          if (true) goto LAB_0042b382;
        }
      }
      else {
        *(int *)(*(int *)((int)this + 0x1b8) + 0x288 +
                *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4) =
             *(int *)((int)this + 0x204) * 6 + 2;
        if (true) goto LAB_0042b382;
      }
    }
    else {
      *(int *)(*(int *)((int)this + 0x1b8) + 0x288 +
              *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4) =
           *(int *)((int)this + 0x204) * 6 + 1;
      if (true) goto LAB_0042b382;
    }
  }
  else {
    *(int *)(*(int *)((int)this + 0x1b8) + 0x288 + *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4
            ) = *(int *)((int)this + 0x204) * 6;
    if (true) goto LAB_0042b382;
  }
  if (*(int *)(*(int *)((int)this + 0x1b8) + 0x288 +
              *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4) != -1) {
    (**(code **)(**(int **)((int)this + 0x1fc) + 0x30))(0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x1fc) + 0xc4) + 8))
              (0,*(undefined4 *)
                  (*(int *)((int)this + 0x1b8) + 0x288 +
                  *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4));
    (**(code **)(**(int **)((int)this + 0x1fc) + 0x38))(1);
  }
  if (false) {
switchD_0042b425_caseD_b:
  }
  else {
    switch(*(undefined4 *)
            (*(int *)((int)this + 0x1b8) + 0x288 + *(int *)(*(int *)((int)this + 0x1b8) + 0x280) * 4
            )) {
    case 10:
      break;
    default:
      goto switchD_0042b425_caseD_b;
    case 0x24:
      break;
    case 0x25:
      break;
    case 0x26:
      break;
    case 0x27:
    }
  }
  FUN_007de09e(acStack_20,(byte *)s_DB0%d_00802c88);
  uVar2 = 0xffffffff;
  pcVar4 = acStack_20;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = (char *)((int)this + 0x138);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  FUN_0041d190(this,acStack_20);
  FUN_0041d250(this,s_spause_00801f54);
  return 1;
}
