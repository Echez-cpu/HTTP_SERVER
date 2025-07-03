#ifndef LOCATION_BLOCK_HPP
#define LOCATION_BLOCK_HPP

#include <string>
#include <vector>

class LocationBlock {
private:
    std::string     _pathUri;               // URL path for location
    std::string     _documentRoot;          // File system path serving files
    std::string     _defaultIndex;          // Default index page
    unsigned long   _maxClientBodySize;     // Max body size in bytes
    // my addiction (Patrick)
    bool _hasRedirect;
    int _redirectStatus;
    std::string _redirectTarget;
    bool _autoindex;
    std::string _cgiExtension;
    std::string _cgiPath;

    // Method restrictions
    bool            _allowGet;
    bool            _allowPost;
    bool            _allowDelete;

public:
    // Constructors & Destructor
    LocationBlock();
    LocationBlock(const LocationBlock& other);
    ~LocationBlock();

    // Assignment operator
    LocationBlock& operator=(const LocationBlock& other);

    // Accessors (Getters)
    std::string     getPathUri() const;
    std::string     getDocumentRoot() const;
    std::string     getDefaultIndex() const;
    unsigned long   getMaxClientBodySize() const;
    bool            isGetAllowed() const;
    bool            isPostAllowed() const;
    bool            isDeleteAllowed() const;

    // Mutators (Setters)
    void setPathUri(const std::string& uri);
    void setDocumentRoot(const std::string& rootPath);
    void setDefaultIndex(const std::string& indexFile);
    void setMaxClientBodySize(unsigned long maxSize);
    void configureAllowedMethods(const std::vector<std::string>& methods);

    // Patrick's addiction
    void setRedirect(int status, const std::string &target);
    bool hasRedirect() const;
    int getRedirectStatus() const;
    const std::string &getRedirectTarget() const;
    void setDirectoryListing(bool enabled);
    bool isDirectoryListingEnabled() const;
    void setCgiExtension(const std::string& ext);
    void setCgiPath(const std::string& path);
    std::string getCgiExtension() const;
    std::string getCgiPath() const;

};

#endif 
   
