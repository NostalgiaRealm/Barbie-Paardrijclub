
/* ==== FUN_00459cf0 @ 00459cf0 ==== 
 * signature: undefined __fastcall FUN_00459cf0(int * param_1)
 * body: 00459cf0-00459f13
 */

void __fastcall FUN_00459cf0(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  short local_14;
  short local_12;
  float local_10;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  if ((char)param_1[5] != '\0') {
    uVar4 = param_1[2];
    *(undefined2 *)(param_1 + 0x26) = 0;
    if ((uint)param_1[1] < uVar4) {
      do {
        if ((short)param_1[0x26] != 0) break;
        sVar1 = *(short *)param_1[1];
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar1);
        param_1[1] = (int)((short *)param_1[1] + 1);
        iVar3 = (int)sVar1;
        if (iVar3 < 0x54) {
          if (iVar3 < 0x48) {
            if (iVar3 < 0x3c) {
              if (iVar3 < 0x2b) {
                if (iVar3 < 0x24) {
                  if (iVar3 < 0xd) {
                    uVar5 = (undefined2)((uint)(iVar3 + -1) >> 0x10);
                    switch(iVar3 + -1) {
                    case 0:
                      local_10 = *(float *)param_1[1];
                      param_1[1] = (int)((float *)param_1[1] + 1);
                      local_4 = local_10;
                      FUN_0045bc30(param_1 + 6,local_10);
                      break;
                    case 1:
                      uVar5 = *(undefined2 *)param_1[1];
                      param_1[1] = (int)((undefined2 *)param_1[1] + 1);
                      FUN_0045bc50(param_1 + 6,uVar5);
                      break;
                    case 2:
                      uVar2 = *(undefined2 *)param_1[1];
                      local_c = CONCAT22(uVar5,uVar2);
                      param_1[1] = (int)((undefined2 *)param_1[1] + 1);
                      FUN_0045bc50(param_1 + 6,uVar2);
                      break;
                    case 3:
                      sVar1 = *(short *)param_1[1];
                      local_c = CONCAT22(uVar5,sVar1);
                      param_1[1] = (int)((short *)param_1[1] + 1);
                      FUN_0045bc30(param_1 + 6,
                                   *(undefined4 *)(*(int *)(param_1[3] + sVar1 * 4) + 0x2c));
                      break;
                    case 4:
                      FUN_0045bc80(param_1 + 6,&local_10);
                      break;
                    case 5:
                    case 6:
                      break;
                    case 7:
                      FUN_0045bca0(param_1 + 6,&local_14);
                      FUN_0045bc80(param_1 + 6,&local_8);
                      local_10 = local_8;
                      if (local_8 == 0.0) {
                        iVar3 = (int)local_14 + *param_1;
                        goto LAB_00459eef;
                      }
                      break;
                    case 8:
                      FUN_0045bca0(param_1 + 6,&local_12);
                      param_1[1] = (int)local_12 + *param_1;
                      break;
                    case 9:
                      FUN_0045bc80(param_1 + 6,&local_10);
                      break;
                    case 10:
                      FUN_0045bca0(param_1 + 6,(undefined2 *)&local_c);
                      break;
                    default:
                      FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0xc6,&DAT_008098d4,
                                   s_log_txt_00801900,
                                   (byte *)s_Bad_error__unknown_opcode__ld__008076c0);
                      iVar3 = param_1[2];
LAB_00459eef:
                      param_1[1] = iVar3;
                    }
                  }
                  else {
                    FUN_00459f40(param_1,uVar4);
                  }
                }
                else {
                  FUN_0045a570(param_1,uVar4);
                }
              }
              else {
                FUN_0045a870(param_1,sVar1);
              }
            }
            else {
              FUN_0045b200(param_1,sVar1);
            }
          }
          else {
            FUN_0045af30(param_1,sVar1);
          }
        }
        else {
          FUN_0045b560(param_1,sVar1);
        }
        uVar4 = param_1[1];
      } while (uVar4 < (uint)param_1[2]);
    }
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      *(undefined1 *)(param_1 + 5) = 0;
    }
  }
  return;
}


