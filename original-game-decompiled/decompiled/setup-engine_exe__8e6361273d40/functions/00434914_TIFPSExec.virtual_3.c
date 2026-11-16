
/* ==== TIFPSExec.virtual_3 @ 00434914 ==== 
 * signature: undefined4 __register TIFPSExec.virtual_3(int * param_1, undefined4 param_2)
 * body: 00434914-00434a03
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.virtual_3,TIFPSCustomDebugExec.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFPSExec.virtual_3,TIFPSCustomDebugExec.virtual_3 */

undefined4 TIFPSExec_virtual_3(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined3 uVar3;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int local_2c;
  int local_28;
  uint local_18;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  local_10 = param_1;
  local_c = param_2;
  (**(code **)(*param_1 + 0x10))();
  local_8 = 0;
  uVar4 = 0;
  bVar1 = FUN_00433744(&local_2c,0x1c,extraout_ECX,(int)&stack0xfffffffc);
  uVar3 = (undefined3)((uint)extraout_EDX >> 8);
  if (bVar1) {
    if (local_2c == 0x53504649) {
      if ((local_28 < 0x17) && (0xb < local_28)) {
        uVar2 = FUN_00433d54(local_28,extraout_EDX,puVar5,&stack0xfffffffc);
        if ((char)uVar2 == '\0') {
          (**(code **)(*local_10 + 0x10))();
        }
        else {
          uVar2 = FUN_004342fc(uVar2,extraout_EDX_00,puVar6,&stack0xfffffffc);
          if ((char)uVar2 == '\0') {
            (**(code **)(*local_10 + 0x10))();
          }
          else {
            uVar2 = FUN_0043475c(uVar2,extraout_EDX_01,puVar7,(int)&stack0xfffffffc);
            if ((char)uVar2 == '\0') {
              (**(code **)(*local_10 + 0x10))(local_10,*local_10,puVar8);
            }
            else if ((local_18 < *(uint *)(local_10[0xc] + 0xc)) || (local_18 == 0xffffffff)) {
              local_10[0x10] = local_18;
              *(undefined1 *)(local_10 + 0x11) = 1;
              uVar4 = 1;
            }
            else {
              FUN_00434a3c(local_10,CONCAT31((int3)(*(uint *)(local_10[0xc] + 0xc) >> 8),7));
              (**(code **)(*local_10 + 0x10))();
            }
          }
        }
      }
      else {
        FUN_00434a3c(local_10,CONCAT31(uVar3,4));
      }
    }
    else {
      FUN_00434a3c(local_10,CONCAT31(uVar3,4));
    }
  }
  else {
    FUN_00434a3c(local_10,CONCAT31(uVar3,4));
  }
  return uVar4;
}


