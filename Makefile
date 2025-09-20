.PHONY: clean All

All:
	@echo "----------Building project:[ countVowel - Debug ]----------"
	@cd "countVowel" && "$(MAKE)" -f  "countVowel.mk"
clean:
	@echo "----------Cleaning project:[ countVowel - Debug ]----------"
	@cd "countVowel" && "$(MAKE)" -f  "countVowel.mk" clean
