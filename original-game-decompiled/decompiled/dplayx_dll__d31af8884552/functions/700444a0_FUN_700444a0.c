
/* ==== FUN_700444a0 @ 700444a0 ==== 
 * signature: uint __cdecl FUN_700444a0(int * param_1)
 * body: 700444a0-70044627
 */

uint __cdecl FUN_700444a0(int *param_1)

{
  uint uVar1;
  int *unaff_EBP;
  LPVOID pvVar2;
  undefined4 *puVar3;
  uint unaff_EDI;
  undefined4 *puVar4;
  undefined1 local_4 [4];
  
  puVar3 = (undefined4 *)0x0;
  EnterCriticalSection(DAT_70067d18);
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1,0,0,local_4);
  if (uVar1 == 0x8877001e) {
    puVar3 = (undefined4 *)FUN_70057b90(unaff_EDI);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_7005f320(param_1,2);
    }
    else {
      puVar4 = puVar3;
      for (uVar1 = unaff_EDI >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (uVar1 = unaff_EDI & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *puVar3 = 4;
      uVar1 = (**(code **)(*param_1 + 0x20))(param_1,0,puVar3,&stack0xffffffec);
      if ((int)uVar1 < 0) {
        FUN_7005f320(param_1,2);
      }
      else {
        FUN_7005f320(param_1,1);
        uVar1 = FUN_70043a60((char *)(puVar3 + 4),(undefined4 *)&stack0xffffffe8,0,(int)puVar3,
                             0x70067108);
        if ((int)uVar1 < 0) {
          FUN_7005f320(param_1,2);
        }
        else {
          pvVar2 = (LPVOID)0x0;
          if (unaff_EBP != (int *)0x0) {
            pvVar2 = (LPVOID)unaff_EBP[1];
          }
          if ((puVar3[1] & 1) != 0) {
            uVar1 = FUN_700443a0((int)pvVar2,(int)puVar3);
            if ((int)uVar1 < 0) {
              FUN_7005f320(param_1,2);
              goto LAB_700445f3;
            }
          }
          uVar1 = FUN_7004ca20(pvVar2,(undefined4 *)puVar3[2],0,puVar3[1],1,0,(undefined4 *)0x0);
          if ((int)uVar1 < 0) {
            FUN_7005f320(param_1,2);
          }
          else {
            FUN_7005f320(param_1,3);
            piRam00000000 = unaff_EBP;
          }
        }
      }
    }
  }
  else {
    FUN_7005f320(param_1,2);
  }
LAB_700445f3:
  if (puVar3 != (undefined4 *)0x0) {
    FUN_70057c00(puVar3);
  }
  LeaveCriticalSection(DAT_70067d18);
  if (((int)uVar1 < 0) && (unaff_EBP != (int *)0x0)) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return uVar1;
}


