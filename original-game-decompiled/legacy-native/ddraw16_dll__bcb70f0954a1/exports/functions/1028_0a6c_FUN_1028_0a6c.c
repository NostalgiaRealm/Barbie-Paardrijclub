
/* ==== FUN_1028_0a6c @ 1028:0a6c ==== 
 * signature: undefined __cdecl16far FUN_1028_0a6c(void)
 * body: 1028:0a6c-1028:0b3b
 */

void __cdecl16far FUN_1028_0a6c(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 local_42e;
  undefined4 local_42a;
  undefined4 local_426;
  undefined2 local_422;
  uint local_420;
  undefined4 local_41e;
  undefined4 local_41a;
  undefined4 local_416;
  undefined4 local_412;
  undefined2 local_40e;
  undefined2 local_40c;
  undefined4 local_40a;
  undefined4 local_406;
  undefined4 local_3fe;
  uint local_6;
  int local_4;
  
  uVar5 = 0x10001;
  uVar3 = 0;
  iVar1 = CREATEBITMAP(unaff_CS,0,0,0x10001);
  if (iVar1 != 0) {
    uVar5 = uVar5 & 0xffff0000;
    uVar4 = 0x10700a95;
    uVar2 = CREATECOMPATIBLEDC();
    if (uVar2 != 0) {
      SELECTOBJECT(0x1070,iVar1);
      local_42e = 0x28;
      local_42a = 1;
      local_426 = 1;
      local_41e = 0;
      local_41a = 0;
      local_416 = 0;
      local_412 = 0;
      local_40e = 2;
      local_40c = 0;
      local_40a = 0;
      local_406 = 0x10101;
      local_3fe = 0x20202;
      local_422 = 1;
      local_420 = 1;
      local_6 = uVar2;
      local_4 = iVar1;
      do {
        uVar4 = (ulong)uVar2;
        SETDIBITS(0x1070,1,&local_42e,unaff_SS,&local_42e,unaff_SS,1,0,iVar1);
        local_420 = local_420 + 4 & 0xfffe;
      } while (local_420 < 9);
      DELETEDC(0x1070,uVar2,uVar4);
      uVar3 = uVar2;
    }
    DELETEOBJECT(0x1070,iVar1,uVar3,uVar4,uVar5);
  }
  return;
}


