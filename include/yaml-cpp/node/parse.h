#ifndef VALUE_PARSE_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define VALUE_PARSE_H_62B23520_7C8E_11DE_8A39_0800200C9A66




#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once


#endif

// IWYU pragma: private, include "yaml-cpp/yaml.h"
// IWYU pragma: friend "yaml-cpp/.*"


#include <iosfwd>
#include <string>
#include <vector>

#include "yaml-cpp/dll.h"

namespace YAML {
class Node;

/**
 * Controls how a map handles keys with identical, nonempty scalar text.
 */
enum class DuplicateKeyPolicy {
  KeepLast,   // Retain the last pair at its last occurrence.
  KeepFirst,  // Retain the first pair at its original position.
  Throw,      // Throw NonUniqueMapKey on a repeated key.
};

/**
 * Loads the input string as a single YAML document.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 */
YAML_CPP_API Node Load(const std::string& input);
YAML_CPP_API Node Load(
    const std::string& input,
    DuplicateKeyPolicy duplicateKeyPolicy);

/**
 * Loads the input string as a single YAML document.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 */
YAML_CPP_API Node Load(const char* input);
YAML_CPP_API Node Load(
    const char* input,
    DuplicateKeyPolicy duplicateKeyPolicy);

/**
 * Loads the input stream as a single YAML document.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 */
YAML_CPP_API Node Load(std::istream& input);
YAML_CPP_API Node Load(
    std::istream& input,
    DuplicateKeyPolicy duplicateKeyPolicy);

/**
 * Loads the input file as a single YAML document.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 * @throws {@link BadFile} if the file cannot be loaded.
 */
YAML_CPP_API Node LoadFile(const std::string& filename);
YAML_CPP_API Node LoadFile(
    const std::string& filename,
    DuplicateKeyPolicy duplicateKeyPolicy);

/**
 * Loads the input string as a list of YAML documents.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 */
YAML_CPP_API std::vector<Node> LoadAll(const std::string& input);
YAML_CPP_API std::vector<Node> LoadAll(
    const std::string& input,
    DuplicateKeyPolicy duplicateKeyPolicy);

/**
 * Loads the input string as a list of YAML documents.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 */
YAML_CPP_API std::vector<Node> LoadAll(const char* input);
YAML_CPP_API std::vector<Node> LoadAll(
    const char* input,
    DuplicateKeyPolicy duplicateKeyPolicy);

/**
 * Loads the input stream as a list of YAML documents.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 */
YAML_CPP_API std::vector<Node> LoadAll(std::istream& input);
YAML_CPP_API std::vector<Node> LoadAll(
    std::istream& input,
    DuplicateKeyPolicy duplicateKeyPolicy);

/**
 * Loads the input file as a list of YAML documents.
 *
 * Uses DuplicateKeyPolicy::KeepLast.
 *
 * @throws {@link ParserException} if it is malformed.
 * @throws {@link BadFile} if the file cannot be loaded.
 */
YAML_CPP_API std::vector<Node> LoadAllFromFile(const std::string& filename);
YAML_CPP_API std::vector<Node> LoadAllFromFile(
    const std::string& filename,
    DuplicateKeyPolicy duplicateKeyPolicy);
}  // namespace YAML

#endif  // VALUE_PARSE_H_62B23520_7C8E_11DE_8A39_0800200C9A66
