
/* ==== FUN_1028_0134 @ 1028:0134 ==== 
 * signature: undefined __cdecl16far FUN_1028_0134(void)
 * body: 1028:0134-1028:018e;1028:0190-1028:01cc;1028:01ce-1028:025d
 */

int __cdecl16far FUN_1028_0134(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_12;
  int local_10;
  int local_e;
  int *local_c;
  int local_8;
  
  uVar2 = FUN_1028_0118();
  local_12 = 0;
  local_10 = 0;
  local_e = 0;
  do {
    piVar1 = (int *)*(undefined2 *)(*(int *)0x6 + 0x14);
    uVar5 = unaff_CS;
    while (piVar1 != (int *)0x0) {
      local_c = piVar1 + 1;
      local_8 = *piVar1;
      while (local_8 != 0) {
        uVar4 = uVar5;
        if (local_c[1] != -1) {
          if ((*(byte *)(local_c + 1) & 0x10) == 0) {
            uVar4 = 0x1070;
            iVar3 = ISGDIOBJECT(uVar5,local_c);
            if (iVar3 == 7) {
              if (local_e == 0) goto LAB_1028_01ce;
              *(undefined2 *)(local_12 * 4 + local_e) = local_c;
              *(undefined2 *)(local_12 * 4 + local_e + 2) = 0x2a;
LAB_1028_01ca:
              uVar4 = 0x1070;
              local_12 = local_12 + 1;
            }
          }
          else {
            uVar4 = 0x1070;
            iVar3 = ISGDIOBJECT(uVar5,local_c);
            if (iVar3 != 0) {
              if (local_e != 0) {
                *(undefined2 *)(local_12 * 4 + local_e) = local_c;
                *(int *)(local_12 * 4 + local_e + 2) = iVar3;
                goto LAB_1028_01ca;
              }
LAB_1028_01ce:
              uVar4 = 0x1070;
              local_10 = local_10 + 1;
            }
          }
        }
        local_c = local_c + 2;
        uVar5 = uVar4;
        local_8 = local_8 + -1;
      }
      piVar1 = (int *)*local_c;
    }
    if (local_e != 0) {
      *(undefined2 *)(local_12 * 4 + local_e) = 0;
      *(undefined2 *)(local_12 * 4 + local_e + 2) = 0;
      return local_e;
    }
    unaff_CS = 0x1070;
    local_e = LOCALALLOC(uVar5,(local_10 + 1) * 4);
    if (local_e == 0) {
      return 0;
    }
  } while( true );
}


