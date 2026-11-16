
/* ==== FUN_00450c68 @ 00450c68 ==== 
 * signature: undefined4 __register FUN_00450c68(int param_1, int param_2, char * param_3, int param_4)
 * body: 00450c68-00450da1
 */

undefined4 FUN_00450c68(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int local_c;
  
  if (((param_3 == (char *)0x0) || (*param_3 != s_1_1_4_0047b934[0])) || (param_4 != 0x38)) {
    uVar1 = 0xfffffffa;
  }
  else if (param_1 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) {
      uVar1 = 0xfffffffc;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
        local_c = param_2;
        if (param_2 < 0) {
          local_c = -param_2;
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
        }
        if ((local_c < 8) || (0xf < local_c)) {
          FUN_00450c08(param_1);
          uVar1 = 0xfffffffe;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = local_c;
          if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
            pcVar4 = FUN_00451d4c;
          }
          else {
            pcVar4 = (code *)0x0;
          }
          piVar3 = FUN_00452034(param_1,(int)pcVar4,1 << ((byte)local_c & 0x1f));
          *(int **)(*(int *)(param_1 + 0x1c) + 0x14) = piVar3;
          if (piVar3 == (int *)0x0) {
            FUN_00450c08(param_1);
            uVar1 = 0xfffffffc;
          }
          else {
            FUN_00450ba4(param_1);
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


