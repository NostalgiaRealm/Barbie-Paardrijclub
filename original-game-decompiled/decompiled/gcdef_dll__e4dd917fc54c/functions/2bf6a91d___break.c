
/* ==== __break @ 2bf6a91d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91d-2bf6a91d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


